// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object145250, Object186f60, Object1ce5d0, Object1cff00, Object1e6120, Object213eb0, Object257f00, Object28bca0, Object295670, Object2b72f0, Object2bf6c0, Part2bf6c0, Object2c0430, Part2c0430: GUESS(low) STANDIN; each class holds the functions that lie together and agree on its members
// Get19B, Get28, Set168, Set18, Set20, Set24, Set28, Set2C, Set30, Set38, Set3C, Set40, Set44, Set48, Set68, Set6C, Set70, Set74, Set78, SetFlag10000In10, SetFlag1000In10, SetFlag20000In10, SetFlag20In438, SetFlag40In438, SetFlag80In10: GUESS(low); named after the offsets they use
// unk00, unk08, unk10, unk100, unk108, unk110, unk118, unk120, unk128, unk130, unk138, unk14, unk140, unk148, unk150, unk158, unk160, unk168, unk170, unk178, unk18, unk180, unk188, unk190, unk198, unk19A, unk19B, unk1A0, unk1A8, unk1B0, unk1B8, unk1C0, unk1C8, unk1D0, unk1D8, unk1E0, unk1E8, unk1F0, unk1F8, unk20, unk200, unk208, unk210, unk218, unk220, unk228, unk230, unk238, unk24, unk240, unk248, unk250, unk258, unk260, unk268, unk270, unk278, unk28, unk280, unk288, unk290, unk298, unk2A0, unk2A8, unk2B0, unk2B8, unk2C, unk2C0, unk2C8, unk2D0, unk2D8, unk2E0, unk2E8, unk2F0, unk2F8, unk30, unk300, unk308, unk310, unk318, unk320, unk328, unk330, unk338, unk34, unk340, unk348, unk350, unk358, unk360, unk368, unk370, unk378, unk38, unk380, unk388, unk390, unk398, unk3A0, unk3A8, unk3B0, unk3B8, unk3C, unk3C0, unk3C8, unk3D0, unk3D8, unk3E0, unk3E8, unk3F0, unk3F8, unk40, unk400, unk408, unk410, unk418, unk420, unk428, unk430, unk438, unk44, unk48, unk50, unk58, unk60, unk68, unk6C, unk70, unk74, unk78, unk80, unk88, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unkC0, unkC8, unkD0, unkD8, unkE0, unkE8, unkF0, unkF8: GUESS(low); named by offset, the types follow the instructions
#pragma once

#include <cstdint>

class Object145250
{
public:
    void Set78(bool a_value);

    std::uint8_t unk00[0x78];  // 00
    bool         unk78;        // 78
};

class Object186f60
{
public:
    void Set18(bool a_value);

    std::uint8_t unk00[0x18];  // 00
    bool         unk18;        // 18
};

class Object1ce5d0
{
public:
    void SetFlag40In438(bool a_value);

    std::uint64_t unk00;   // 00
    std::uint64_t unk08;   // 08
    std::uint64_t unk10;   // 10
    std::uint64_t unk18;   // 18
    std::uint64_t unk20;   // 20
    std::uint64_t unk28;   // 28
    std::uint64_t unk30;   // 30
    std::uint64_t unk38;   // 38
    std::uint64_t unk40;   // 40
    std::uint64_t unk48;   // 48
    std::uint64_t unk50;   // 50
    std::uint64_t unk58;   // 58
    std::uint64_t unk60;   // 60
    std::uint64_t unk68;   // 68
    std::uint64_t unk70;   // 70
    std::uint64_t unk78;   // 78
    std::uint64_t unk80;   // 80
    std::uint64_t unk88;   // 88
    std::uint64_t unk90;   // 90
    std::uint64_t unk98;   // 98
    std::uint64_t unkA0;   // A0
    std::uint64_t unkA8;   // A8
    std::uint64_t unkB0;   // B0
    std::uint64_t unkB8;   // B8
    std::uint64_t unkC0;   // C0
    std::uint64_t unkC8;   // C8
    std::uint64_t unkD0;   // D0
    std::uint64_t unkD8;   // D8
    std::uint64_t unkE0;   // E0
    std::uint64_t unkE8;   // E8
    std::uint64_t unkF0;   // F0
    std::uint64_t unkF8;   // F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint64_t unk158;  // 158
    std::uint64_t unk160;  // 160
    std::uint64_t unk168;  // 168
    std::uint64_t unk170;  // 170
    std::uint64_t unk178;  // 178
    std::uint64_t unk180;  // 180
    std::uint64_t unk188;  // 188
    std::uint64_t unk190;  // 190
    std::uint64_t unk198;  // 198
    std::uint64_t unk1A0;  // 1A0
    std::uint64_t unk1A8;  // 1A8
    std::uint64_t unk1B0;  // 1B0
    std::uint64_t unk1B8;  // 1B8
    std::uint64_t unk1C0;  // 1C0
    std::uint64_t unk1C8;  // 1C8
    std::uint64_t unk1D0;  // 1D0
    std::uint64_t unk1D8;  // 1D8
    std::uint64_t unk1E0;  // 1E0
    std::uint64_t unk1E8;  // 1E8
    std::uint64_t unk1F0;  // 1F0
    std::uint64_t unk1F8;  // 1F8
    std::uint64_t unk200;  // 200
    std::uint64_t unk208;  // 208
    std::uint64_t unk210;  // 210
    std::uint64_t unk218;  // 218
    std::uint64_t unk220;  // 220
    std::uint64_t unk228;  // 228
    std::uint64_t unk230;  // 230
    std::uint64_t unk238;  // 238
    std::uint64_t unk240;  // 240
    std::uint64_t unk248;  // 248
    std::uint64_t unk250;  // 250
    std::uint64_t unk258;  // 258
    std::uint64_t unk260;  // 260
    std::uint64_t unk268;  // 268
    std::uint64_t unk270;  // 270
    std::uint64_t unk278;  // 278
    std::uint64_t unk280;  // 280
    std::uint64_t unk288;  // 288
    std::uint64_t unk290;  // 290
    std::uint64_t unk298;  // 298
    std::uint64_t unk2A0;  // 2A0
    std::uint64_t unk2A8;  // 2A8
    std::uint64_t unk2B0;  // 2B0
    std::uint64_t unk2B8;  // 2B8
    std::uint64_t unk2C0;  // 2C0
    std::uint64_t unk2C8;  // 2C8
    std::uint64_t unk2D0;  // 2D0
    std::uint64_t unk2D8;  // 2D8
    std::uint64_t unk2E0;  // 2E0
    std::uint64_t unk2E8;  // 2E8
    std::uint64_t unk2F0;  // 2F0
    std::uint64_t unk2F8;  // 2F8
    std::uint64_t unk300;  // 300
    std::uint64_t unk308;  // 308
    std::uint64_t unk310;  // 310
    std::uint64_t unk318;  // 318
    std::uint64_t unk320;  // 320
    std::uint64_t unk328;  // 328
    std::uint64_t unk330;  // 330
    std::uint64_t unk338;  // 338
    std::uint64_t unk340;  // 340
    std::uint64_t unk348;  // 348
    std::uint64_t unk350;  // 350
    std::uint64_t unk358;  // 358
    std::uint64_t unk360;  // 360
    std::uint64_t unk368;  // 368
    std::uint64_t unk370;  // 370
    std::uint64_t unk378;  // 378
    std::uint64_t unk380;  // 380
    std::uint64_t unk388;  // 388
    std::uint64_t unk390;  // 390
    std::uint64_t unk398;  // 398
    std::uint64_t unk3A0;  // 3A0
    std::uint64_t unk3A8;  // 3A8
    std::uint64_t unk3B0;  // 3B0
    std::uint64_t unk3B8;  // 3B8
    std::uint64_t unk3C0;  // 3C0
    std::uint64_t unk3C8;  // 3C8
    std::uint64_t unk3D0;  // 3D0
    std::uint64_t unk3D8;  // 3D8
    std::uint64_t unk3E0;  // 3E0
    std::uint64_t unk3E8;  // 3E8
    std::uint64_t unk3F0;  // 3F0
    std::uint64_t unk3F8;  // 3F8
    std::uint64_t unk400;  // 400
    std::uint64_t unk408;  // 408
    std::uint64_t unk410;  // 410
    std::uint64_t unk418;  // 418
    std::uint64_t unk420;  // 420
    std::uint64_t unk428;  // 428
    std::uint64_t unk430;  // 430
    std::uint32_t unk438;  // 438
};

class Object1cff00
{
public:
    void SetFlag20In438(bool a_value);

    std::uint64_t unk00;   // 00
    std::uint64_t unk08;   // 08
    std::uint64_t unk10;   // 10
    std::uint64_t unk18;   // 18
    std::uint64_t unk20;   // 20
    std::uint64_t unk28;   // 28
    std::uint64_t unk30;   // 30
    std::uint64_t unk38;   // 38
    std::uint64_t unk40;   // 40
    std::uint64_t unk48;   // 48
    std::uint64_t unk50;   // 50
    std::uint64_t unk58;   // 58
    std::uint64_t unk60;   // 60
    std::uint64_t unk68;   // 68
    std::uint64_t unk70;   // 70
    std::uint64_t unk78;   // 78
    std::uint64_t unk80;   // 80
    std::uint64_t unk88;   // 88
    std::uint64_t unk90;   // 90
    std::uint64_t unk98;   // 98
    std::uint64_t unkA0;   // A0
    std::uint64_t unkA8;   // A8
    std::uint64_t unkB0;   // B0
    std::uint64_t unkB8;   // B8
    std::uint64_t unkC0;   // C0
    std::uint64_t unkC8;   // C8
    std::uint64_t unkD0;   // D0
    std::uint64_t unkD8;   // D8
    std::uint64_t unkE0;   // E0
    std::uint64_t unkE8;   // E8
    std::uint64_t unkF0;   // F0
    std::uint64_t unkF8;   // F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint64_t unk158;  // 158
    std::uint64_t unk160;  // 160
    std::uint64_t unk168;  // 168
    std::uint64_t unk170;  // 170
    std::uint64_t unk178;  // 178
    std::uint64_t unk180;  // 180
    std::uint64_t unk188;  // 188
    std::uint64_t unk190;  // 190
    std::uint64_t unk198;  // 198
    std::uint64_t unk1A0;  // 1A0
    std::uint64_t unk1A8;  // 1A8
    std::uint64_t unk1B0;  // 1B0
    std::uint64_t unk1B8;  // 1B8
    std::uint64_t unk1C0;  // 1C0
    std::uint64_t unk1C8;  // 1C8
    std::uint64_t unk1D0;  // 1D0
    std::uint64_t unk1D8;  // 1D8
    std::uint64_t unk1E0;  // 1E0
    std::uint64_t unk1E8;  // 1E8
    std::uint64_t unk1F0;  // 1F0
    std::uint64_t unk1F8;  // 1F8
    std::uint64_t unk200;  // 200
    std::uint64_t unk208;  // 208
    std::uint64_t unk210;  // 210
    std::uint64_t unk218;  // 218
    std::uint64_t unk220;  // 220
    std::uint64_t unk228;  // 228
    std::uint64_t unk230;  // 230
    std::uint64_t unk238;  // 238
    std::uint64_t unk240;  // 240
    std::uint64_t unk248;  // 248
    std::uint64_t unk250;  // 250
    std::uint64_t unk258;  // 258
    std::uint64_t unk260;  // 260
    std::uint64_t unk268;  // 268
    std::uint64_t unk270;  // 270
    std::uint64_t unk278;  // 278
    std::uint64_t unk280;  // 280
    std::uint64_t unk288;  // 288
    std::uint64_t unk290;  // 290
    std::uint64_t unk298;  // 298
    std::uint64_t unk2A0;  // 2A0
    std::uint64_t unk2A8;  // 2A8
    std::uint64_t unk2B0;  // 2B0
    std::uint64_t unk2B8;  // 2B8
    std::uint64_t unk2C0;  // 2C0
    std::uint64_t unk2C8;  // 2C8
    std::uint64_t unk2D0;  // 2D0
    std::uint64_t unk2D8;  // 2D8
    std::uint64_t unk2E0;  // 2E0
    std::uint64_t unk2E8;  // 2E8
    std::uint64_t unk2F0;  // 2F0
    std::uint64_t unk2F8;  // 2F8
    std::uint64_t unk300;  // 300
    std::uint64_t unk308;  // 308
    std::uint64_t unk310;  // 310
    std::uint64_t unk318;  // 318
    std::uint64_t unk320;  // 320
    std::uint64_t unk328;  // 328
    std::uint64_t unk330;  // 330
    std::uint64_t unk338;  // 338
    std::uint64_t unk340;  // 340
    std::uint64_t unk348;  // 348
    std::uint64_t unk350;  // 350
    std::uint64_t unk358;  // 358
    std::uint64_t unk360;  // 360
    std::uint64_t unk368;  // 368
    std::uint64_t unk370;  // 370
    std::uint64_t unk378;  // 378
    std::uint64_t unk380;  // 380
    std::uint64_t unk388;  // 388
    std::uint64_t unk390;  // 390
    std::uint64_t unk398;  // 398
    std::uint64_t unk3A0;  // 3A0
    std::uint64_t unk3A8;  // 3A8
    std::uint64_t unk3B0;  // 3B0
    std::uint64_t unk3B8;  // 3B8
    std::uint64_t unk3C0;  // 3C0
    std::uint64_t unk3C8;  // 3C8
    std::uint64_t unk3D0;  // 3D0
    std::uint64_t unk3D8;  // 3D8
    std::uint64_t unk3E0;  // 3E0
    std::uint64_t unk3E8;  // 3E8
    std::uint64_t unk3F0;  // 3F0
    std::uint64_t unk3F8;  // 3F8
    std::uint64_t unk400;  // 400
    std::uint64_t unk408;  // 408
    std::uint64_t unk410;  // 410
    std::uint64_t unk418;  // 418
    std::uint64_t unk420;  // 420
    std::uint64_t unk428;  // 428
    std::uint64_t unk430;  // 430
    std::uint32_t unk438;  // 438
};

class Object1e6120
{
public:
    void SetFlag1000In10(bool a_value);
    void SetFlag80In10(bool a_value);
    void SetFlag10000In10(bool a_value);

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t unk10;        // 10
};

class Object213eb0
{
public:
    void Set48(void* a_value);

    std::uint8_t unk00[0x48];  // 00
    void*        unk48;        // 48
};

class Object257f00
{
public:
    void Set24(float a_value);

    std::uint8_t unk00[0x24];  // 00
    float        unk24;        // 24
};

class Object28bca0
{
public:
    bool Get19B() const;

    std::uint64_t unk00;   // 00
    std::uint64_t unk08;   // 08
    std::uint64_t unk10;   // 10
    std::uint64_t unk18;   // 18
    std::uint64_t unk20;   // 20
    std::uint64_t unk28;   // 28
    std::uint64_t unk30;   // 30
    std::uint64_t unk38;   // 38
    std::uint64_t unk40;   // 40
    std::uint64_t unk48;   // 48
    std::uint64_t unk50;   // 50
    std::uint64_t unk58;   // 58
    std::uint64_t unk60;   // 60
    std::uint64_t unk68;   // 68
    std::uint64_t unk70;   // 70
    std::uint64_t unk78;   // 78
    std::uint64_t unk80;   // 80
    std::uint64_t unk88;   // 88
    std::uint64_t unk90;   // 90
    std::uint64_t unk98;   // 98
    std::uint64_t unkA0;   // A0
    std::uint64_t unkA8;   // A8
    std::uint64_t unkB0;   // B0
    std::uint64_t unkB8;   // B8
    std::uint64_t unkC0;   // C0
    std::uint64_t unkC8;   // C8
    std::uint64_t unkD0;   // D0
    std::uint64_t unkD8;   // D8
    std::uint64_t unkE0;   // E0
    std::uint64_t unkE8;   // E8
    std::uint64_t unkF0;   // F0
    std::uint64_t unkF8;   // F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint64_t unk158;  // 158
    std::uint64_t unk160;  // 160
    std::uint64_t unk168;  // 168
    std::uint64_t unk170;  // 170
    std::uint64_t unk178;  // 178
    std::uint64_t unk180;  // 180
    std::uint64_t unk188;  // 188
    std::uint64_t unk190;  // 190
    std::uint16_t unk198;  // 198
    std::uint8_t  unk19A;  // 19A
    bool          unk19B;  // 19B
};

class Object295670
{
public:
    void Set20(std::uint32_t a_value);
    void Set24(std::uint32_t a_value);
    void Set3C(float a_value);
    void Set28(std::uint32_t a_value);
    void Set68(std::uint32_t a_value);
    void Set2C(float a_value);
    void Set30(float a_value);
    void Set44(float a_value);
    void Set6C(float a_value);
    void Set40(float a_value);
    void Set70(float a_value);
    void Set74(float a_value);

    std::uint8_t  unk00[0x20];  // 00
    std::uint32_t unk20;        // 20
    std::uint32_t unk24;        // 24
    std::uint32_t unk28;        // 28
    float         unk2C;        // 2C
    float         unk30;        // 30
    std::uint8_t  unk34[0x8];   // 34
    float         unk3C;        // 3C
    float         unk40;        // 40
    float         unk44;        // 44
    std::uint8_t  unk48[0x20];  // 48
    std::uint32_t unk68;        // 68
    float         unk6C;        // 6C
    float         unk70;        // 70
    float         unk74;        // 74
};

class Object2b72f0
{
public:
    void Set38(bool a_value);

    std::uint8_t unk00[0x38];  // 00
    bool         unk38;        // 38
};

// What Object2bf6c0 points to.
struct Part2bf6c0
{
    std::uint8_t unk00[0x28];  // 00
    void*        unk28;        // 28
};

class Object2bf6c0
{
public:
    void SetFlag20000In10(bool a_value);
    void* Get28() const;

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t unk10;        // 10
    std::uint32_t unk14;        // 14
    std::uint64_t unk18;        // 18
    std::uint64_t unk20;        // 20
    std::uint64_t unk28;        // 28
    std::uint64_t unk30;        // 30
    std::uint64_t unk38;        // 38
    std::uint64_t unk40;        // 40
    std::uint64_t unk48;        // 48
    std::uint64_t unk50;        // 50
    std::uint64_t unk58;        // 58
    std::uint64_t unk60;        // 60
    std::uint64_t unk68;        // 68
    std::uint64_t unk70;        // 70
    std::uint64_t unk78;        // 78
    std::uint64_t unk80;        // 80
    std::uint64_t unk88;        // 88
    std::uint64_t unk90;        // 90
    std::uint64_t unk98;        // 98
    std::uint64_t unkA0;        // A0
    std::uint64_t unkA8;        // A8
    std::uint64_t unkB0;        // B0
    std::uint64_t unkB8;        // B8
    std::uint64_t unkC0;        // C0
    std::uint64_t unkC8;        // C8
    std::uint64_t unkD0;        // D0
    std::uint64_t unkD8;        // D8
    std::uint64_t unkE0;        // E0
    std::uint64_t unkE8;        // E8
    std::uint64_t unkF0;        // F0
    std::uint64_t unkF8;        // F8
    std::uint64_t unk100;       // 100
    std::uint64_t unk108;       // 108
    std::uint64_t unk110;       // 110
    std::uint64_t unk118;       // 118
    std::uint64_t unk120;       // 120
    std::uint64_t unk128;       // 128
    Part2bf6c0*   unk130;       // 130
};

// What Object2c0430 points to.
struct Part2c0430
{
    std::uint64_t unk00;   // 00
    std::uint64_t unk08;   // 08
    std::uint64_t unk10;   // 10
    std::uint64_t unk18;   // 18
    std::uint64_t unk20;   // 20
    std::uint64_t unk28;   // 28
    std::uint64_t unk30;   // 30
    std::uint64_t unk38;   // 38
    std::uint64_t unk40;   // 40
    std::uint64_t unk48;   // 48
    std::uint64_t unk50;   // 50
    std::uint64_t unk58;   // 58
    std::uint64_t unk60;   // 60
    std::uint64_t unk68;   // 68
    std::uint64_t unk70;   // 70
    std::uint64_t unk78;   // 78
    std::uint64_t unk80;   // 80
    std::uint64_t unk88;   // 88
    std::uint64_t unk90;   // 90
    std::uint64_t unk98;   // 98
    std::uint64_t unkA0;   // A0
    std::uint64_t unkA8;   // A8
    std::uint64_t unkB0;   // B0
    std::uint64_t unkB8;   // B8
    std::uint64_t unkC0;   // C0
    std::uint64_t unkC8;   // C8
    std::uint64_t unkD0;   // D0
    std::uint64_t unkD8;   // D8
    std::uint64_t unkE0;   // E0
    std::uint64_t unkE8;   // E8
    std::uint64_t unkF0;   // F0
    std::uint64_t unkF8;   // F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    std::uint64_t unk130;  // 130
    std::uint64_t unk138;  // 138
    std::uint64_t unk140;  // 140
    std::uint64_t unk148;  // 148
    std::uint64_t unk150;  // 150
    std::uint64_t unk158;  // 158
    std::uint64_t unk160;  // 160
    bool          unk168;  // 168
};

class Object2c0430
{
public:
    void Set168(bool a_value);

    std::uint64_t unk00;   // 00
    std::uint64_t unk08;   // 08
    std::uint64_t unk10;   // 10
    std::uint64_t unk18;   // 18
    std::uint64_t unk20;   // 20
    std::uint64_t unk28;   // 28
    std::uint64_t unk30;   // 30
    std::uint64_t unk38;   // 38
    std::uint64_t unk40;   // 40
    std::uint64_t unk48;   // 48
    std::uint64_t unk50;   // 50
    std::uint64_t unk58;   // 58
    std::uint64_t unk60;   // 60
    std::uint64_t unk68;   // 68
    std::uint64_t unk70;   // 70
    std::uint64_t unk78;   // 78
    std::uint64_t unk80;   // 80
    std::uint64_t unk88;   // 88
    std::uint64_t unk90;   // 90
    std::uint64_t unk98;   // 98
    std::uint64_t unkA0;   // A0
    std::uint64_t unkA8;   // A8
    std::uint64_t unkB0;   // B0
    std::uint64_t unkB8;   // B8
    std::uint64_t unkC0;   // C0
    std::uint64_t unkC8;   // C8
    std::uint64_t unkD0;   // D0
    std::uint64_t unkD8;   // D8
    std::uint64_t unkE0;   // E0
    std::uint64_t unkE8;   // E8
    std::uint64_t unkF0;   // F0
    std::uint64_t unkF8;   // F8
    std::uint64_t unk100;  // 100
    std::uint64_t unk108;  // 108
    std::uint64_t unk110;  // 110
    std::uint64_t unk118;  // 118
    std::uint64_t unk120;  // 120
    std::uint64_t unk128;  // 128
    Part2c0430*   unk130;  // 130
};
