#ifndef CB2_CD_AUDIO_CALLBACK_H
#define CB2_CD_AUDIO_CALLBACK_H

/* Keep the polling response local to this inlined path. */
static __inline__ void cd_audio_poll(void)
{
    GAME_FRAME(0x00000000, 1)
    int control_status;
    unsigned char response[8];
    GAME_LOCAL(response, 0)

    control_status = PSYQ(CdControl)(1, 0, GAME_VAR(response));
    if (control_status == 1 && (GAME_VAR(response)[0] & 0x80)) {
        control_status = PSYQ(CdControl)(0x11, 0, GAME_VAR(response));
        if (control_status == 1) {
            GAME_GLOBAL(gCdPlaybackPosition).minute = GAME_VAR(response)[5];
            GAME_GLOBAL(gCdPlaybackPosition).second = GAME_VAR(response)[6];
            GAME_GLOBAL(gCdPlaybackPosition).sector = GAME_VAR(response)[7];
            GAME_GLOBAL(gCdPlaybackPosition).track = GAME_VAR(response)[0];
        } else {
            GAME_GLOBAL(gCdPlaybackPosition) = GAME_GLOBAL(gCdAudioStarts)[GAME_GLOBAL(gCdTrackEnd).track];
        }
        PSYQ(CdControlF)(9, 0);
    }
    if (GAME_GLOBAL(gCdPlaybackMode) != 6) {
        GAME_GLOBAL(gCdResumeMode) = GAME_GLOBAL(gCdPlaybackMode);
        GAME_GLOBAL(gCdPlaybackMode) = 6;
    }
}

#endif
