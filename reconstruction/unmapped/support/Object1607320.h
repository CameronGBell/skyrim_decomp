// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object1607320, Object1609020, Object160a3d0, Object160a5f0, Object1611860, Object1615930, Object161bee0, Object1620db0, Object1622a30: GUESS(low) STANDIN; each class holds the functions that lie together and agree on its members
// Clear71, Clear9A, HasB0, Is1In60, Raise58, Raise59, Raise99, Set58, Set60, Set6CAnd7C, Set70And74, Set70And80, Set74And84, Set78And88, SetE0: GUESS(low); named after the offsets they use
// unk00, unk58, unk59, unk60, unk6C, unk70, unk71, unk74, unk78, unk7C, unk80, unk84, unk88, unk8C, unk99, unk9A, unkB0, unkE0: GUESS(low); named by offset, the types follow the instructions
#pragma once

#include <cstdint>

class Object1607320
{
public:
    void Raise58();

    std::uint8_t unk00[0x58];  // 00
    bool         unk58;        // 58
};

class Object1609020
{
public:
    bool Is1In60() const;

    std::uint8_t unk00[0x60];  // 00
    std::int32_t unk60;        // 60
};

class Object160a3d0
{
public:
    void Set58(bool a_value);
    bool HasB0() const;
    void Set78And88(float a_value, float a_second);
    void Set74And84(float a_value, float a_second);
    void Set70And80(float a_value, float a_second);
    void Set6CAnd7C(float a_value, float a_second);

    std::uint8_t unk00[0x58];  // 00
    bool         unk58;        // 58
    std::uint8_t unk59[0x13];  // 59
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

class Object160a5f0
{
public:
    void Raise59();

    std::uint8_t unk00[0x59];  // 00
    bool         unk59;        // 59
};

class Object1611860
{
public:
    void SetE0(bool a_value);

    std::uint8_t unk00[0xE0];  // 00
    bool         unkE0;        // E0
};

class Object1615930
{
public:
    void Clear71();

    std::uint8_t unk00[0x71];  // 00
    bool         unk71;        // 71
};

class Object161bee0
{
public:
    void Raise99();
    void Clear9A();

    std::uint8_t unk00[0x99];  // 00
    bool         unk99;        // 99
    bool         unk9A;        // 9A
};

class Object1620db0
{
public:
    void Set60(void* a_value);

    std::uint8_t unk00[0x60];  // 00
    void*        unk60;        // 60
};

class Object1622a30
{
public:
    void Set70And74(float a_value, float a_second);

    std::uint8_t unk00[0x70];  // 00
    float        unk70;        // 70
    float        unk74;        // 74
};
