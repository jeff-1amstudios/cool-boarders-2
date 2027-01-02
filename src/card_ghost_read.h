#ifndef CB2_CARD_GHOST_READ_H
#define CB2_CARD_GHOST_READ_H

static __inline__ int card_ghost_read_validate(CardGhostHeader *data)
{
    GAME_FRAME(0x00000000, 0)
    CardGhostHeader *header = data;
    unsigned char *signature = GAME_GLOBAL(gCardGhostReadSignature);
    unsigned char *expected = signature;
    CardGhostHeader *input = data;
    unsigned char *payload = (unsigned char *)header + header->data_offset;

    do {
        if (*(unsigned char *)input != *expected++) {
            return -1;
        }
        input = (CardGhostHeader *)((unsigned char *)input + 1);
    } while ((int)expected < (int)(signature + 8));
    if (ComputeSaveChecksum((unsigned char *)&header->data_offset, 12) != header->checksum) {
        return -2;
    }
    return -(ComputeSaveChecksum(payload, header->data_size) != header->data_checksum);
}

#endif
