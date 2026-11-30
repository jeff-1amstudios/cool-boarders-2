#ifndef CB2_CD_AUDIO_CALLBACK_H
#define CB2_CD_AUDIO_CALLBACK_H

/* Keep the polling response local to this inlined path. */
static __inline__ void cd_audio_poll(void)
{
    int control_status;
    unsigned char response[8];

    control_status = CdControl(1, 0, response);
    if (control_status == 1 && (response[0] & 0x80)) {
        control_status = CdControl(0x11, 0, response);
        if (control_status == 1) {
            D_80050690.minute = response[5];
            D_80050690.second = response[6];
            D_80050690.sector = response[7];
            D_80050690.track = response[0];
        } else {
            D_80050690 = cd_audio_starts[D_80050678.track];
        }
        CdControlF(9, 0);
    }
    if (D_80050680 != 6) {
        D_80050694 = D_80050680;
        D_80050680 = 6;
    }
}

#endif
