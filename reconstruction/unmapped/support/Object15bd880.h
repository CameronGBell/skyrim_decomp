// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object15bd880, Object15c36b0, Object15d0100, Object15d53b0, Object15ebf60, Object15f1420, Object15f1be0, Object15f58c0, Object15f5d30, Object15fa4a0, Object1600770, Object1607060: GUESS(low) STANDIN; each class holds the functions that lie together and agree on its members
// Clear58, Clear8C, HasB0, Is1In64, Raise60, Set08, Set0C, Set10, Set40, Set59, Set60, Set68, Set6CAnd7C, Set70, Set70And80, Set74And84, Set78And88, Set90, Set98, SetC4, SetD6, SetE0: GUESS(low); named after the offsets they use
// unk00, unk08, unk0C, unk10, unk40, unk58, unk59, unk60, unk64, unk68, unk6C, unk70, unk74, unk78, unk7C, unk80, unk84, unk88, unk8C, unk90, unk98, unkB0, unkC4, unkC8, unkD6, unkD7, unkE0: GUESS(low); named by offset, the types follow the instructions
#pragma once

#include <cstdint>

class Object15bd880
{
public:
    void SetE0(bool a_value);
    void SetD6(bool a_value);
    void SetC4(float a_value);

    std::uint8_t unk00[0xC4];  // 00
    float        unkC4;        // C4
    std::uint8_t unkC8[0xE];   // C8
    bool         unkD6;        // D6
    std::uint8_t unkD7[0x9];   // D7
    bool         unkE0;        // E0
};

class Object15c36b0
{
public:
    void Set70(bool a_value);
    void Set68(float a_value);

    std::uint8_t unk00[0x68];  // 00
    float        unk68;        // 68
    std::uint8_t unk6C[0x4];   // 6C
    bool         unk70;        // 70
};

class Object15d0100
{
public:
    void Raise60();

    std::uint8_t unk00[0x60];  // 00
    bool         unk60;        // 60
};

class Object15d53b0
{
public:
    void Set40(std::uint32_t a_value);

    std::uint8_t  unk00[0x40];  // 00
    std::uint32_t unk40;        // 40
};

class Object15ebf60
{
public:
    void Clear8C();

    std::uint8_t unk00[0x8C];  // 00
    bool         unk8C;        // 8C
};

class Object15f1420
{
public:
    bool Is1In64() const;

    std::uint8_t unk00[0x64];  // 00
    std::int32_t unk64;        // 64
};

class Object15f1be0
{
public:
    void Set90(std::uint32_t a_value);

    std::uint8_t  unk00[0x90];  // 00
    std::uint32_t unk90;        // 90
};

class Object15f58c0
{
public:
    void Set78And88(float a_value, float a_second);
    void Set74And84(float a_value, float a_second);
    void Set70And80(float a_value, float a_second);
    void Set6CAnd7C(float a_value, float a_second);
    bool HasB0() const;

    std::uint8_t unk00[0x6C];  // 00
    float        unk6C;        // 6C
    float        unk70;        // 70
    float        unk74;        // 74
    float        unk78;        // 78
    float        unk7C;        // 7C
    float        unk80;        // 80
    float        unk84;        // 84
    float        unk88;        // 88
    std::uint8_t unk8C[0x24];  // 8C
    void*        unkB0;        // B0
};

class Object15f5d30
{
public:
    void Clear58();
    void Set59(bool a_value);

    std::uint8_t unk00[0x58];  // 00
    bool         unk58;        // 58
    bool         unk59;        // 59
};

class Object15fa4a0
{
public:
    void Set10(std::uint32_t a_value);
    void Set08(std::uint32_t a_value);
    void Set0C(std::uint32_t a_value);

    std::uint8_t  unk00[0x8];  // 00
    std::uint32_t unk08;       // 08
    std::uint32_t unk0C;       // 0C
    std::uint32_t unk10;       // 10
};

class Object1600770
{
public:
    void Set98(bool a_value);

    std::uint8_t unk00[0x98];  // 00
    bool         unk98;        // 98
};

class Object1607060
{
public:
    void Set60(void* a_value);

    std::uint8_t unk00[0x60];  // 00
    void*        unk60;        // 60
};
