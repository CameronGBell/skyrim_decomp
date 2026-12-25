// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object110f90, Object11a230, Object120740, Object127d90, Object12abf0, Object12ae30, Object12d760, Object12d7a0, Object134b90, Object13a260, Object13fa80, Object1444c0: GUESS(low) STANDIN; each class holds the functions that lie together and agree on its members
// Has38, Is1In18, Is1In78, Is2In18, Lacks10, Lacks38, RaiseE5, Set01, Set02, Set03, Set30, Set38: GUESS(low); named after the offsets they use
// unk00, unk01, unk02, unk03, unk10, unk18, unk30, unk38, unk78, unkE5: GUESS(low); named by offset, the types follow the instructions
#pragma once

#include <cstdint>

class Object110f90
{
public:
    bool Lacks38() const;

    std::uint8_t unk00[0x38];  // 00
    void*        unk38;        // 38
};

class Object11a230
{
public:
    void Set38(void* a_value);
    bool Lacks38() const;

    std::uint8_t unk00[0x38];  // 00
    void*        unk38;        // 38
};

class Object120740
{
public:
    void Set03(bool a_value);
    void Set02(bool a_value);
    void Set01(bool a_value);

    std::uint8_t unk00[0x1];  // 00
    bool         unk01;       // 01
    bool         unk02;       // 02
    bool         unk03;       // 03
};

class Object127d90
{
public:
    bool Is2In18() const;
    bool Is1In18() const;

    std::uint8_t unk00[0x18];  // 00
    std::int32_t unk18;        // 18
};

class Object12abf0
{
public:
    bool Has38() const;

    std::uint8_t unk00[0x38];  // 00
    void*        unk38;        // 38
};

class Object12ae30
{
public:
    bool Has38() const;

    std::uint8_t unk00[0x38];  // 00
    void*        unk38;        // 38
};

class Object12d760
{
public:
    bool Has38() const;

    std::uint8_t unk00[0x38];  // 00
    void*        unk38;        // 38
};

class Object12d7a0
{
public:
    bool Has38() const;

    std::uint8_t unk00[0x38];  // 00
    void*        unk38;        // 38
};

class Object134b90
{
public:
    bool Is1In78() const;

    std::uint8_t unk00[0x78];  // 00
    std::int32_t unk78;        // 78
};

class Object13a260
{
public:
    bool Lacks10() const;

    std::uint8_t unk00[0x10];  // 00
    void*        unk10;        // 10
};

class Object13fa80
{
public:
    void Set30(std::uint32_t a_value);

    std::uint8_t  unk00[0x30];  // 00
    std::uint32_t unk30;        // 30
};

class Object1444c0
{
public:
    void RaiseE5();

    std::uint8_t unk00[0xE5];  // 00
    bool         unkE5;        // E5
};
