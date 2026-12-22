// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj15996a0::~Obj15996a0, Obj15996a0::Unk_01, Obj15996a0::Unk_02, Obj15996a0::Unk_03, Obj15996a0::Unk_04, Obj15996a0::Unk_05, Obj15996a0::Unk_06, Obj15996a0::Unk_07, Obj15996a0::Unk_08, Obj15996a0::Unk_09, Obj15996a0::Unk_0A, Obj15996a0::Unk_0B, Obj15996a0::Unk_0C, Obj15996a0::Unk_0D, Obj15996a0::Unk_0E, Obj15996a0::Unk_0F, Obj15996a0::Unk_10, Obj15996a0::Unk_11, Obj15996a0::Unk_12, Obj15996a0::Unk_13: GUESS(low)
// Obj15996a0, Obj15996a0::Function15996a0, a_enabled, unk008, stateCallback, unk0F8, enabled, kStateEnabled, kStateDisabled: GUESS(low)
#pragma once

#include <cstdint>

// A partial view of the object. The owning class is not established; the offsets fall inside BSSystemUtility.
class Obj15996a0
{
public:
    virtual ~Obj15996a0();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();

    void Function15996a0(bool a_enabled);  // compared: 0x15996a0

    std::uint8_t unk008[0xE8];                    // 008
    void (*stateCallback)(std::uint32_t a_state);  // 0F0
    std::uint8_t unk0F8[0x27];                    // 0F8
    bool enabled;                                 // 11F
};
