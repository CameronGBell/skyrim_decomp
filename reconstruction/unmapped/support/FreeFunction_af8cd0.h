// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionaf8cd0, rate, limit, ValueAtAf8cd0, ThresholdAf8cd0, Offset, threshold, source, offset, unk00: GUESS(low) STANDIN
// Unk00, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, Unk16, Unk17, Unk18, Unk19, Unk1A, Unk1B, Unk1C, Unk1D, Unk1E: GUESS(low) STANDIN
#pragma once

struct ThresholdAf8cd0
{
    unsigned char unk00[0x40];
    float rate;
    float limit;
};

struct ValueAtAf8cd0
{
    virtual void Unk00() = 0;  // 00
    virtual void Unk01() = 0;  // 01
    virtual void Unk02() = 0;  // 02
    virtual void Unk03() = 0;  // 03
    virtual void Unk04() = 0;  // 04
    virtual void Unk05() = 0;  // 05
    virtual void Unk06() = 0;  // 06
    virtual void Unk07() = 0;  // 07
    virtual void Unk08() = 0;  // 08
    virtual void Unk09() = 0;  // 09
    virtual void Unk0A() = 0;  // 0A
    virtual void Unk0B() = 0;  // 0B
    virtual void Unk0C() = 0;  // 0C
    virtual void Unk0D() = 0;  // 0D
    virtual void Unk0E() = 0;  // 0E
    virtual void Unk0F() = 0;  // 0F
    virtual void Unk10() = 0;  // 10
    virtual void Unk11() = 0;  // 11
    virtual void Unk12() = 0;  // 12
    virtual void Unk13() = 0;  // 13
    virtual void Unk14() = 0;  // 14
    virtual void Unk15() = 0;  // 15
    virtual void Unk16() = 0;  // 16
    virtual void Unk17() = 0;  // 17
    virtual void Unk18() = 0;  // 18
    virtual void Unk19() = 0;  // 19
    virtual void Unk1A() = 0;  // 1A
    virtual void Unk1B() = 0;  // 1B
    virtual void Unk1C() = 0;  // 1C
    virtual void Unk1D() = 0;  // 1D
    virtual void Unk1E() = 0;  // 1E
    virtual float Offset() const = 0;  // 1F
};

bool Functionaf8cd0(const void*, const ThresholdAf8cd0* threshold, const ValueAtAf8cd0* source);
