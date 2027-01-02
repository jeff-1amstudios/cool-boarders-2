#ifndef CB2_VS_DONOR_TYPES_H
#define CB2_VS_DONOR_TYPES_H

typedef struct VsDonorPlayer {
    unsigned char unknown_0000[0x1F4];
    void * GAME_PTR buffer_1f4;
    void * GAME_PTR buffer_1f8;
    void * GAME_PTR buffer_1fc;
    unsigned char unknown_0200[0x4714];
    void * GAME_PTR effects;
    unsigned char unknown_4918[12];
} VsDonorPlayer;

typedef struct VsDonorSettings {
    short character;
    unsigned char unknown_02[8];
    short second_character;
    unsigned char unknown_0c[8];
    short course;
    unsigned char unknown_16[6];
    short option;
} VsDonorSettings;

typedef struct VsDonorSceneEntry {
    unsigned char unknown_00[12];
    short linked_entries[3];
    unsigned char unknown_12[38];
} VsDonorSceneEntry;

typedef struct VsDonorHudEntry {
    unsigned char unknown[0x34];
} VsDonorHudEntry;

typedef struct VsDonorHudState {
    int unknown_00;
    int value_04;
    int value_08;
    int value_0c;
    int value_10;
    int value_14;
    int unknown_18;
    int value_1c;
    int value_20;
    unsigned char unknown_24[0x18];
    int value_3c;
    int unknown_40;
    int value_44;
    int value_48;
    int value_4c;
    int value_50;
    int countdown;
    int value_58;
    int value_5c;
} VsDonorHudState;

typedef struct VsDonorMovementHudView {
    unsigned char unknown_00[0x1C];
    int angular_speed;
    unsigned char unknown_20[0x18];
    unsigned short speed;
} VsDonorMovementHudView;

typedef struct VsDonorSetupValues {
    unsigned int word_00, word_04, word_08;
} VsDonorSetupValues;

typedef struct VsDonorSetupLink {
    unsigned char unknown_00[0x1C];
    int value;
    unsigned char unknown_20[0x28];
    int * GAME_PTR progress;
} VsDonorSetupLink;

typedef struct VsDonorMotionSample {
    int x, y, z;
    SVECTOR rotation;
    int active;
} VsDonorMotionSample;

typedef struct VsDonorSurfaceState {
    int kind;
    int x, y, z;
    int word_10;
    short surface;
    short mode;
    int word_18;
    SVECTOR offset;
    unsigned char unknown_24[0x18];
    int normal[3];
    int word_48;
    int height;
    int word_50;
    int word_54;
} VsDonorSurfaceState;

typedef struct VsDonorCameraModeView {
    short camera_mode;
    unsigned char unknown_002[8];
    unsigned short projection;
    GsRVIEW2 view;
    SVECTOR rotation;
    GsCOORDINATE2 camera_coordinate;
    short height;
    short unknown_086;
} VsDonorCameraModeView;

typedef struct VsDonorResultEntry {
    unsigned char unknown_00[0x14];
    int score;
    unsigned char unknown_18[0x1C];
} VsDonorResultEntry;

typedef struct VsDonorSceneCountView {
    unsigned char unknown_00[4];
    unsigned short count;
} VsDonorSceneCountView;

typedef struct VsDonorPlayerNameView {
    unsigned char unknown_0000[0xCC4];
    unsigned char name[4];
} VsDonorPlayerNameView;

typedef struct VsDonorStartOffsets {
    int course[16][3];
} VsDonorStartOffsets;

typedef struct VsDonorObjectParameters {
    int kind;
    unsigned char unknown_04[0x40];
    int value_44;
    int value_48;
    int unknown_4c;
} VsDonorObjectParameters;

typedef struct VsDonorObjectEntry {
    unsigned char unknown[16];
} VsDonorObjectEntry;

typedef struct VsDonorResetEntry {
    int word_00;
    int word_04;
    short value_08;
    short value_0a;
} VsDonorResetEntry;

typedef struct VsDonorMoveState {
    unsigned char timer;
    unsigned char timeout;
    unsigned char step;
    unsigned char step_count;
    short complete;
    short id;
    unsigned int masks[16];
} VsDonorMoveState;

typedef struct VsDonorGeometryHeader {
    unsigned int unknown_00;
    short count_04;
    short count_06;
    int offset_08;
    int offset_0c;
} VsDonorGeometryHeader;

typedef union VsDonorSceneObjectReference {
    unsigned int index;
    GsDOBJ2 * GAME_PTR object;
} VsDonorSceneObjectReference;

typedef struct VsDonorCamera {
    short state;
    short unknown_02;
    short previous_state;
    short unknown_06;
    short flag;
    unsigned char unknown_0a[0x10E];
    int heading;
    unsigned char unknown_11c[0x88];
    int draw_parameter;
} VsDonorCamera;

typedef struct VsDonorPlayerRankingView {
    unsigned char unknown_0000[0x84];
    GameLong x;
    GameLong y;
    GameLong z;
    unsigned char unknown_0090[4];
    short entry;
} VsDonorPlayerRankingView;

typedef struct VsDonorCollisionSurface {
    unsigned char unknown_00[10];
    short angle;
} VsDonorCollisionSurface;

typedef struct VsDonorTextureSettingsView {
    short character;
    short variation;
    short unknown_04;
    short unknown_06;
    short texture;
    short second_character;
    short second_variation;
    short unknown_0e;
    short unknown_10;
    short second_texture;
    short course;
} VsDonorTextureSettingsView;

typedef struct VsDonorResourceArchive {
    unsigned char unknown_00[2];
    unsigned char relocated;
    unsigned char count;
    void * GAME_PTR entries[1];
} VsDonorResourceArchive;

typedef union VsDonorAssetScratch {
    void * GAME_PTR image;
    void * GAME_PTR * GAME_PTR archive;
} VsDonorAssetScratch;

typedef union VsDonorTextureScratch {
    int character;
    RECT * GAME_PTR rectangle;
    GameULong * GAME_PTR model;
} VsDonorTextureScratch;

typedef struct VsDonorHudSlot {
    int value;
    short duration;
    short timer;
} VsDonorHudSlot;

typedef struct VsDonorPlayerHudView {
    unsigned char unknown_0000[0x3C];
    short state;
    unsigned char unknown_003e[0x69A];
    short * GAME_PTR surface;
    unsigned char unknown_06dc[0x28];
    int progress;
    unsigned char unknown_0708[0x2C];
    VsDonorMovementHudView movement;
    unsigned char unknown_0770[0x4A];
    short display_position;
    unsigned char unknown_07bc[4];
    short display_side;
    unsigned char unknown_07c2[6];
    VsDonorHudState hud;
    unsigned char unknown_0828[0x28];
    VsDonorHudEntry * GAME_PTR entries;
    unsigned char unknown_0854[0x36];
    short entry_count;
    unsigned char unknown_088c[0x42A];
    short value_cb6;
    unsigned char unknown_0cb8[0x1E];
    short value_cd6;
    unsigned char unknown_0cd8[0x138];
    unsigned char display_e10[0x3AE8];
    int previous_progress;
    unsigned char unknown_48fc[0x20];
    short value_491c;
} VsDonorPlayerHudView;

typedef struct VsDonorMotionState {
    unsigned char unknown_000[0x84];
    short height;
    short unknown_086;
    int history_a[16];
    int history_b[16];
    short angles[4];
    short * GAME_PTR angle_buffer;
    short mode;
    short unknown_116;
    int value;
    int negative_height;
    int timer;
    int word_124;
    int word_128;
    VsDonorMotionSample samples[4];
    int selected;
    int word_190;
    int word_194;
    int word_198;
    int word_19c;
    int word_1a0;
} VsDonorMotionState;

typedef struct VsDonorPlayerCameraView {
    int unknown_0000;
    int x;
    int y;
    int z;
    unsigned char unknown_0010[0x20];
    int target_y;
    unsigned char unknown_0034[0x6A4];
    VsDonorCameraModeView * GAME_PTR camera;
    unsigned char unknown_06dc[0x4242];
    signed char secondary_view;
} VsDonorPlayerCameraView;

typedef struct VsDonorStartPlayer {
    unsigned char unknown_00[0x28];
    VsDonorSurfaceState surface;
    VsDonorSurfaceState initial_surface;
} VsDonorStartPlayer;

typedef struct VsDonorObjectState {
    short active;
    unsigned char flag;
    unsigned char index;
    VsDonorObjectParameters parameters;
    VsDonorObjectEntry * GAME_PTR entry;
    short count;
    unsigned char reverse;
    unsigned char flag_5b;
    short course_value;
    short limit;
    short timer;
    short value_62;
    short value_64;
    short value_66;
    int speed;
    int value_6c;
    VsDonorSetupValues values;
    unsigned int word_0c;
    unsigned char unknown_0080[0x1200];
    VsDonorSetupLink * GAME_PTR link;
    short value;
} VsDonorObjectState;

typedef struct VsDonorPlayerReset {
    unsigned char unknown_0000[0x1A];
    short value_001a;
    short value_001c;
    unsigned char unknown_001e[2];
    int word_0020;
    int word_0024;
    unsigned char unknown_0028[0x1B0];
    SVECTOR rotation;
    int distance;
    unsigned char unknown_01e4[0x550];
    int word_0734;
    int word_0738;
    int word_073c;
    short value_0740;
    short value_0742;
    int word_0744;
    int word_0748;
    int word_074c;
    int word_0750;
    int word_0754;
    int word_0758;
    short value_075c;
    short value_075e;
    short value_0760;
    short value_0762;
    unsigned char unknown_0764[4];
    short value_0768;
    short value_076a;
    short value_076c;
    short value_076e;
    short value_0770;
    short value_0772;
    VsDonorResetEntry entries[2][2];
    int word_07a4;
    int word_07a8;
    unsigned char unknown_07ac[0x504];
    short value_0cb0;
    short value_0cb2;
    short value_0cb4;
    unsigned char unknown_0cb6[0x3C22];
    VECTOR vector_48d8;
    VECTOR vector_48e8;
    int word_48f8;
    int word_48fc;
    int word_4900;
    short value_4904;
    short value_4906;
    short value_4908;
    short value_490a;
    short value_490c;
    short value_490e;
    short value_4910;
    unsigned char byte_4912;
    unsigned char byte_4913;
} VsDonorPlayerReset;

typedef struct VsDonorStartLocation {
    VsDonorSceneEntry * GAME_PTR entry;
    int x, y, z;
    unsigned char unknown_10[4];
    short related[3];
} VsDonorStartLocation;

typedef struct VsDonorPlaybackRecord {
    int valid;
    int word_04;
    signed char mode;
    unsigned char course;
    short character;
    short option;
    short finished;
    short value_10;
    short penalty;
    VsDonorResultEntry entries[6];
    int cumulative[4];
    unsigned short inputs[7500];
} VsDonorPlaybackRecord;

typedef struct VsDonorSceneModelView {
    GameLong position[3];
    short linked_entries[3];
    unsigned char unknown_12[6];
    unsigned char * GAME_PTR data_18;
    unsigned char * GAME_PTR data_1c;
    VsDonorSceneObjectReference objects[6];
} VsDonorSceneModelView;

typedef struct VsDonorSpawnMotion {
    VsDonorCamera camera;
    int value_1a8, value_1ac, value_1b0;
} VsDonorSpawnMotion;

typedef struct VsDonorPlaybackResetView {
    unsigned char unknown_0000[0x850];
    VsDonorResultEntry * GAME_PTR entries;
    VsDonorResultEntry current_entry;
    unsigned char unknown_0888[0x434];
    int history_count;
    int frame_count;
    VsDonorPlaybackRecord record;
} VsDonorPlaybackResetView;

typedef struct VsDonorPlayerCollisionView {
    unsigned char unknown_0000[0x84];
    VECTOR position;
    unsigned char unknown_0094[0x48];
    VECTOR previous_position;
    unsigned char unknown_00ec[0xEE];
    short heading;
    unsigned char unknown_01dc[0xA5C];
    VsDonorCollisionSurface * GAME_PTR surface;
    unsigned char unknown_0c3c[0x18];
    short forward_order;
    unsigned char unknown_0c56[0x3C92];
    VECTOR motion;
    unsigned char unknown_48f8[8];
    int collision_distance;
    unsigned char unknown_4904[0x1C];
    VsDonorObjectState * GAME_PTR object;
} VsDonorPlayerCollisionView;

typedef struct VsDonorPlayerInit {
    unsigned char unknown_0000[0x28];
    VsDonorSurfaceState surfaces[3];
    VsDonorSurfaceState extra_surface;
    GsCOORDINATE2 coordinate;
    unsigned char unknown_01d8[0x500];
    VsDonorSpawnMotion * GAME_PTR motion;
    VsDonorObjectParameters parameters;
    short value_072c;
    short mode;
    short value_0730;
    short value_0732;
    unsigned char unknown_0734[0x78];
    unsigned char byte_07ac;
    unsigned char unknown_07ad[0x3];
    int word_07b0;
    short value_07b4;
    short value_07b6;
    short value_07b8;
    short value_07ba;
    short value_07bc;
    short value_07be;
    short value_07c0;
    short value_07c2;
    short value_07c4;
    short value_07c6;
    int word_07c8;
    int word_07cc;
    int word_07d0;
    int word_07d4;
    int word_07d8;
    unsigned char unknown_07dc[0x4];
    int word_07e0;
    int word_07e4;
    int word_07e8;
    int word_07ec;
    int word_07f0;
    int word_07f4;
    int word_07f8;
    VsDonorHudSlot slots[1];
    int word_0804;
    int word_0808;
    int word_080c;
    int word_0810;
    int word_0814;
    int word_0818;
    int word_081c;
    int word_0820;
    GsDOBJ2 * GAME_PTR auxiliary;
    short values_0828[12];
    short value_0840;
    short values_0842[5];
    short value_084c;
    unsigned char unknown_084e[0x2];
    VsDonorResultEntry * GAME_PTR entries;
    unsigned char unknown_0854[0x1];
    unsigned char byte_0855;
    unsigned char byte_0856;
    unsigned char byte_0857;
    unsigned char byte_0858;
    unsigned char byte_0859;
    unsigned char byte_085a;
    unsigned char byte_085b;
    unsigned char byte_085c;
    unsigned char unknown_085d[0x1];
    short value_085e;
    short value_0860;
    short value_0862;
    short value_0864;
    unsigned char unknown_0866[0x2];
    int word_0868;
    int word_086c;
    short value_0870;
    short value_0872;
    short value_0874;
    short value_0876;
    short value_0878;
    short value_087a;
    int word_087c;
    int word_0880;
    short value_0884;
    unsigned char unknown_0886[0x2];
    short entry_count;
    short entry_index;
    int word_088c;
    VsDonorMoveState moves[13];
    VsDonorObjectEntry * GAME_PTR entry;
    short value_0c3c;
    short value_0c3e;
    short value_0c40;
    short value_0c42;
    short value_0c44;
    short value_0c46;
    short value_0c48;
    short value_0c4a;
    short value_0c4c;
    short value_0c4e;
    short value_0c50;
    short value_0c52;
    short forward_order;
    unsigned char unknown_0c56[0x2];
    int word_0c58;
    int word_0c5c;
    GsCOORDINATE2 secondary_coordinate;
    unsigned char unknown_0cb0[0x6];
    short lap;
    short value_0cb8;
    unsigned char unknown_0cba[0xA];
    VsDonorPlaybackRecord record;
    int word_48b8;
    int word_48bc;
    short value_48c0;
    unsigned char unknown_48c2[0x2];
    int word_48c4;
    int word_48c8;
    int word_48cc;
    unsigned char unknown_48d0[0x4];
    int word_48d4;
    unsigned char unknown_48d8[0x40];
    unsigned short flags;
    short value_491a;
    short spawn_count;
    signed char secondary_view;
    unsigned char spawn_flags;
    VsDonorObjectState * GAME_PTR spawn;
} VsDonorPlayerInit;

typedef struct VsDonorCoursePlayer {
    VsDonorStartLocation location;
    unsigned char unknown_001c[0xC];
    VsDonorSurfaceState surface;
    VsDonorSurfaceState previous_surface;
    unsigned char unknown_d8[0x58];
    VsDonorSurfaceState alternate_surface;
    unsigned char unknown_0188[0x50];
    SVECTOR rotation;
    unsigned char unknown_01e0[0x554];
    BpHudMotion motion;
    short value_0740;
    unsigned char unknown_742[0x2C];
    short previous_contact;
    short contact;
    unsigned char unknown_772[0x4EA];
    int slow;
    unsigned char unknown_c60[0x3C78];
    VECTOR acceleration;
    VECTOR velocity;
    int speed;
    unsigned char unknown_48fc[0xA];
    short course_state;
    short unknown_4908;
    short course_heading;
    short steering;
    short side;
    short course_timer;
    signed char course_list;
    signed char course_point;
    unsigned char unknown_4914[6];
    short course_button;
} VsDonorCoursePlayer;

#endif
