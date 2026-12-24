// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object10ec630, Object1135f70, Object1138290, Object11d11c0, Object11d4460, Object11f6220, Object11f6320, Object1200220, Object1213880, Object1223db0, Object12250b0, Object1231970: GUESS(low) STANDIN; each class holds the functions that lie together and agree on its members
// GetCount18, GetCount28, Is0In160, Is0In28, Is2In28, Set10, Set118, Set14, Set18, Set180, Set1C, Set2C, Set68, Set70, Set78: GUESS(low); named after the offsets they use
// unk00, unk08, unk10, unk100, unk108, unk110, unk118, unk120, unk128, unk130, unk138, unk14, unk140, unk148, unk150, unk158, unk160, unk168, unk170, unk178, unk18, unk180, unk1C, unk20, unk28, unk2C, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unkC0, unkC8, unkD0, unkD8, unkE0, unkE8, unkF0, unkF8: GUESS(low); named by offset, the types follow the instructions
#pragma once

#include <cstdint>

class Object10ec630
{
public:
    void Set18(float a_value);
    void Set10(float a_value);
    void Set14(float a_value);

    std::uint8_t unk00[0x10];  // 00
    float        unk10;        // 10
    float        unk14;        // 14
    float        unk18;        // 18
};

class Object1135f70
{
public:
    std::uint32_t GetCount18() const;
    std::uint32_t GetCount28() const;

    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t unk18;        // 18
    std::uint8_t  unk1C[0xC];   // 1C
    std::uint32_t unk28;        // 28
};

class Object1138290
{
public:
    void Set1C(std::uint32_t a_value);
    void Set2C(std::uint32_t a_value);

    std::uint8_t  unk00[0x1C];  // 00
    std::uint32_t unk1C;        // 1C
    std::uint8_t  unk20[0xC];   // 20
    std::uint32_t unk2C;        // 2C
};

class Object11d11c0
{
public:
    bool Is0In160() const;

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
    std::int32_t  unk160;  // 160
};

class Object11d4460
{
public:
    void Set78(void* a_value);

    std::uint8_t unk00[0x78];  // 00
    void*        unk78;        // 78
};

class Object11f6220
{
public:
    bool Is2In28() const;

    std::uint8_t unk00[0x28];  // 00
    std::int32_t unk28;        // 28
};

class Object11f6320
{
public:
    bool Is0In28() const;

    std::uint8_t unk00[0x28];  // 00
    std::int32_t unk28;        // 28
};

class Object1200220
{
public:
    void Set70(float a_value);

    std::uint8_t unk00[0x70];  // 00
    float        unk70;        // 70
};

class Object1213880
{
public:
    void Set118(void* a_value);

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
    void*         unk118;  // 118
};

class Object1223db0
{
public:
    void Set70(void* a_value);
    void Set78(void* a_value);

    std::uint8_t unk00[0x70];  // 00
    void*        unk70;        // 70
    void*        unk78;        // 78
};

class Object12250b0
{
public:
    void Set68(void* a_value);

    std::uint8_t unk00[0x68];  // 00
    void*        unk68;        // 68
};

class Object1231970
{
public:
    void Set180(void* a_value);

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
    void*         unk180;  // 180
};
