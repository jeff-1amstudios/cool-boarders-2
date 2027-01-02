#include "digest.h"

#if defined(__APPLE__)
#include <CommonCrypto/CommonDigest.h>
#elif defined(_WIN32)
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <bcrypt.h>
#else
#include <openssl/sha.h>
#endif

int cb_digest_matches(const void *data, size_t length, const char *expected)
{
    uint8_t digest[32];
    if (length > UINT32_MAX) return 0;
#if defined(__APPLE__)
    if (!CC_SHA256(data, (CC_LONG)length, digest)) return 0;
#elif defined(_WIN32)
    BCRYPT_ALG_HANDLE sha;
    if (BCryptOpenAlgorithmProvider(&sha, BCRYPT_SHA256_ALGORITHM, NULL, 0) < 0) return 0;
    NTSTATUS result = BCryptHash(sha, NULL, 0, (PUCHAR)data, (ULONG)length, digest, sizeof digest);
    BCryptCloseAlgorithmProvider(sha, 0);
    if (result < 0) return 0;
#else
    if (!SHA256(data, length, digest)) return 0;
#endif
    static const char hex[] = "0123456789abcdef";
    for (size_t i = 0; i < sizeof digest; ++i)
        if (expected[2*i] != hex[digest[i] >> 4] ||
            expected[2*i+1] != hex[digest[i] & 15]) return 0;
    return expected[64] == '\0';
}
