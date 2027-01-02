#ifndef CB2_RACE_DATA_H
#define CB2_RACE_DATA_H

#include "main.h"

typedef struct RaceCourseColors {
    CVECTOR clear, sky;
} RaceCourseColors;

typedef struct RaceSkyAngles {
    short heading, pitch;
} RaceSkyAngles;

/* Each 0x2B8-byte course row stops at the first negative course field. */
typedef struct RaceRespawnStart {
    short course;
    short start;
    unsigned char mode;
    unsigned char unknown_05;
    short heading;
    short x;
    short z;
} RaceRespawnStart;

/* Slots are named for their default buttons. Presets remap six of them. */
typedef struct RaceButtonPreset {
    unsigned short circle, cross, triangle, square;
    unsigned short r1, r2;
} RaceButtonPreset;

typedef struct RaceButtonMasks {
    unsigned short up, down, left, right;
    unsigned short triangle, cross, square, circle;
    unsigned short bit9, bit10, select;
    unsigned short r1, r2, l1, l2, start;
} RaceButtonMasks;

/* The port reader writes four device-dependent bytes and the pad ID.
 * Callers advance 0x24 bytes to the next port. */
typedef struct RacePadState {
    unsigned char input[4];
    unsigned char device_id;
    unsigned char unknown_05[31];
} RacePadState;

/* The final four words are initialized to -1 until a TIM is installed. */
typedef struct RaceHudFont {
    SPRT sprite;
    DR_MODE mode;
    short width, height;
    int texture_x, texture_y;
    int clut_x, clut_y;
} RaceHudFont;


typedef struct RaceVolumeRange {
    short first, last;
} RaceVolumeRange;

typedef struct RaceModeValue {
    short mode, value;
} RaceModeValue;

typedef struct RaceMovePair {
    short id, value;
} RaceMovePair;

/* Table records shared by the race overlays. */
typedef struct BpCourseScale {
    int maximum;
    int divisor;
} BpCourseScale;

typedef struct BpRiderProfile {
    unsigned char bytes[16];
} BpRiderProfile;

typedef struct BpCourseRecordList {
    int count;
    void * GAME_PTR records;
} BpCourseRecordList;

typedef struct BpRiderTuningEntry {
    unsigned char speed[3];
    unsigned char scale[3];
    unsigned char angle[3];
    signed char adjustment;
} BpRiderTuningEntry;

typedef struct BpCameraRecord {
    short first, last;
    unsigned char mode;
    signed char aim;
    unsigned char unknown_06[2];
    int x, y, z;
    int target_x, target_y, target_z;
    short section;
    short unknown_22;
} BpCameraRecord;

#endif
