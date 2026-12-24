// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objecte79770, Objecte9f790, Objectee4380, Objectf08ca0, Objectff0bd0, Object106cb70, Part106cb70, Object108ef80, Part108ef80, Object10902f0, Part10902f0, Object10b9700, Part10b9700, Object10ba2c0, Part10ba2c0, Object10bc180, Part10bc180, Object10c9b40: GUESS(low) STANDIN; each class holds the functions that lie together and agree on its members
// Get20C, Get20D, Get38, Get3C, Get40, Lacks20, Set0C, Set134, Set138, Set14C, Set15C, Set160, Set1E1, Set20C, Set38, Set3C, Set40, Set98, Set9C, SetB0, SetC0, SetC4, SetF8: GUESS(low); named after the offsets they use
// unk00, unk08, unk0C, unk10, unk100, unk108, unk110, unk118, unk120, unk128, unk130, unk134, unk138, unk13C, unk140, unk148, unk14C, unk150, unk158, unk15C, unk160, unk168, unk170, unk178, unk18, unk180, unk188, unk190, unk198, unk1A0, unk1A8, unk1B0, unk1B8, unk1C0, unk1C8, unk1D0, unk1D8, unk1E0, unk1E1, unk1E8, unk1F0, unk1F8, unk20, unk200, unk208, unk20C, unk20D, unk28, unk30, unk38, unk3C, unk40, unk48, unk50, unk58, unk60, unk68, unk70, unk78, unk80, unk88, unk90, unk98, unk9C, unkA0, unkA8, unkB0, unkB4, unkB8, unkC0, unkC4, unkC8, unkD0, unkD8, unkE0, unkE8, unkF0, unkF8: GUESS(low); named by offset, the types follow the instructions
#pragma once

#include <cstdint>

class Objecte79770
{
public:
    bool Lacks20() const;

    std::uint8_t unk00[0x20];  // 00
    void*        unk20;        // 20
};

class Objecte9f790
{
public:
    void SetF8(void* a_value);

    std::uint8_t unk00[0xF8];  // 00
    void*        unkF8;        // F8
};

class Objectee4380
{
public:
    bool Get20C() const;
    void Set20C(bool a_value);
    bool Get20D() const;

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
    std::uint32_t unk208;  // 208
    bool          unk20C;  // 20C
    bool          unk20D;  // 20D
};

class Objectf08ca0
{
public:
    void Set0C(std::uint32_t a_value);

    std::uint8_t  unk00[0xC];  // 00
    std::uint32_t unk0C;       // 0C
};

class Objectff0bd0
{
public:
    void Set0C(float a_value);

    std::uint8_t unk00[0xC];  // 00
    float        unk0C;       // 0C
};

// What Object106cb70 points to.
struct Part106cb70
{
    std::uint8_t unk00[0x40];  // 00
    void*        unk40;        // 40
};

class Object106cb70
{
public:
    void* Get40() const;

    std::uint8_t unk00[0x50];  // 00
    Part106cb70* unk50;        // 50
};

// What Object108ef80 points to.
struct Part108ef80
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
    std::uint8_t  unk1E0;  // 1E0
    bool          unk1E1;  // 1E1
};

class Object108ef80
{
public:
    void Set1E1(bool a_value);

    std::uint8_t unk00[0x10];  // 00
    Part108ef80* unk10;        // 10
};

// What Object10902f0 points to.
struct Part10902f0
{
    std::uint8_t unk00[0x38];  // 00
    float        unk38;        // 38
};

class Object10902f0
{
public:
    float Get38() const;

    std::uint8_t unk00[0x8];  // 00
    Part10902f0* unk08;       // 08
};

// What Object10b9700 points to.
struct Part10b9700
{
    std::uint64_t unk00;         // 00
    std::uint64_t unk08;         // 08
    std::uint64_t unk10;         // 10
    std::uint64_t unk18;         // 18
    std::uint64_t unk20;         // 20
    std::uint64_t unk28;         // 28
    std::uint64_t unk30;         // 30
    std::uint64_t unk38;         // 38
    std::uint64_t unk40;         // 40
    std::uint64_t unk48;         // 48
    std::uint64_t unk50;         // 50
    std::uint64_t unk58;         // 58
    std::uint64_t unk60;         // 60
    std::uint64_t unk68;         // 68
    std::uint64_t unk70;         // 70
    std::uint64_t unk78;         // 78
    std::uint64_t unk80;         // 80
    std::uint64_t unk88;         // 88
    std::uint64_t unk90;         // 90
    std::uint64_t unk98;         // 98
    std::uint64_t unkA0;         // A0
    std::uint64_t unkA8;         // A8
    std::uint64_t unkB0;         // B0
    std::uint64_t unkB8;         // B8
    std::uint64_t unkC0;         // C0
    std::uint64_t unkC8;         // C8
    std::uint64_t unkD0;         // D0
    std::uint64_t unkD8;         // D8
    std::uint64_t unkE0;         // E0
    std::uint64_t unkE8;         // E8
    std::uint64_t unkF0;         // F0
    std::uint64_t unkF8;         // F8
    std::uint64_t unk100;        // 100
    std::uint64_t unk108;        // 108
    std::uint64_t unk110;        // 110
    std::uint64_t unk118;        // 118
    std::uint64_t unk120;        // 120
    std::uint64_t unk128;        // 128
    std::uint32_t unk130;        // 130
    float         unk134;        // 134
    float         unk138;        // 138
    std::uint8_t  unk13C[0x10];  // 13C
    float         unk14C;        // 14C
    std::uint8_t  unk150[0xC];   // 150
    float         unk15C;        // 15C
    float         unk160;        // 160
};

class Object10b9700
{
public:
    void Set14C(float a_value);
    void Set15C(float a_value);
    void Set160(float a_value);
    void Set134(float a_value);
    void Set138(float a_value);

    std::uint8_t unk00[0x8];  // 00
    Part10b9700* unk08;       // 08
};

// What Object10ba2c0 points to.
struct Part10ba2c0
{
    std::uint8_t unk00[0x98];  // 00
    float        unk98;        // 98
    float        unk9C;        // 9C
    std::uint8_t unkA0[0x10];  // A0
    float        unkB0;        // B0
    std::uint8_t unkB4[0xC];   // B4
    float        unkC0;        // C0
    float        unkC4;        // C4
};

class Object10ba2c0
{
public:
    void SetB0(float a_value);
    void SetC0(float a_value);
    void SetC4(float a_value);
    void Set98(float a_value);
    void Set9C(float a_value);

    std::uint8_t unk00[0x8];  // 00
    Part10ba2c0* unk08;       // 08
};

// What Object10bc180 points to.
struct Part10bc180
{
    std::uint8_t unk00[0x3C];  // 00
    float        unk3C;        // 3C
    bool         unk40;        // 40
};

class Object10bc180
{
public:
    void Set3C(float a_value);
    void Set40(bool a_value);
    float Get3C() const;

    std::uint8_t unk00[0x8];  // 00
    Part10bc180* unk08;       // 08
};

class Object10c9b40
{
public:
    void Set38(bool a_value);

    std::uint8_t unk00[0x38];  // 00
    bool         unk38;        // 38
};
