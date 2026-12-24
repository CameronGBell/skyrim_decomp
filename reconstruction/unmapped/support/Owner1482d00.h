// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0x147a520 (unmapped/support/Owner147a520_147a520.cpp), here with a first base of 0x40 bytes
// SPDX-License-Identifier: CC0-1.0
// Owner1482d00, Head1482d00, Tail1482d00, Function1482d00, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, unk08, kValue1482d00, a_value: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <cstdint>

// First base. Its slot 05 takes the value.
class Head1482d00
{
public:
    virtual void Unk_00();                       // 00
    virtual void Unk_01();                       // 01
    virtual void Unk_02();                       // 02
    virtual void Unk_03();                       // 03
    virtual void Unk_04();                       // 04
    virtual void Unk_05(std::uint64_t a_value);  // 05

    std::uint8_t unk08[0x38];  // 08, up to the next base
};
static_assert(sizeof(Head1482d00) == 0x40, "the second base sits at 0x40");

// Second base. Only the slot that the function fills is declared.
class Tail1482d00
{
public:
    virtual void Function1482d00();  // 00
};

class Owner1482d00 : public Head1482d00, public Tail1482d00
{
public:
    // Passes a fixed value to slot 05.
    void Function1482d00() override;
};
