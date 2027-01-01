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
            gCdPlaybackPosition.minute = response[5];
            gCdPlaybackPosition.second = response[6];
            gCdPlaybackPosition.sector = response[7];
            gCdPlaybackPosition.track = response[0];
        } else {
            gCdPlaybackPosition = gCdAudioStarts[gCdTrackEnd.track];
        }
        CdControlF(9, 0);
    }
    if (gCdPlaybackMode != 6) {
        gCdResumeMode = gCdPlaybackMode;
        gCdPlaybackMode = 6;
    }
}

#endif
