// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function350b10, Params350b10, Target350b10, Helper36c9d0, Helper104d6b0, Slot380, ptr00, flag08, mode0C, value10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Params350b10
{
    void* ptr00;             // 00
    bool flag08;             // 08
    std::uint32_t mode0C;    // 0C
    float value10;           // 10
    std::uint8_t unk14[0x1C]; // 14
};
static_assert(offsetof(Params350b10, flag08) == 0x08, "flag08 offset");
static_assert(offsetof(Params350b10, mode0C) == 0x0C, "mode0C offset");
static_assert(offsetof(Params350b10, value10) == 0x10, "value10 offset");
static_assert(sizeof(Params350b10) == 0x30, "Params350b10 size");

class Target350b10
{
public:
    virtual void Slot000(); virtual void Slot008(); virtual void Slot010(); virtual void Slot018();
    virtual void Slot020(); virtual void Slot028(); virtual void Slot030(); virtual void Slot038();
    virtual void Slot040(); virtual void Slot048(); virtual void Slot050(); virtual void Slot058();
    virtual void Slot060(); virtual void Slot068(); virtual void Slot070(); virtual void Slot078();
    virtual void Slot080(); virtual void Slot088(); virtual void Slot090(); virtual void Slot098();
    virtual void Slot0A0(); virtual void Slot0A8(); virtual void Slot0B0(); virtual void Slot0B8();
    virtual void Slot0C0(); virtual void Slot0C8(); virtual void Slot0D0(); virtual void Slot0D8();
    virtual void Slot0E0(); virtual void Slot0E8(); virtual void Slot0F0(); virtual void Slot0F8();
    virtual void Slot100(); virtual void Slot108(); virtual void Slot110(); virtual void Slot118();
    virtual void Slot120(); virtual void Slot128(); virtual void Slot130(); virtual void Slot138();
    virtual void Slot140(); virtual void Slot148(); virtual void Slot150(); virtual void Slot158();
    virtual void Slot160(); virtual void Slot168(); virtual void Slot170(); virtual void Slot178();
    virtual void Slot180(); virtual void Slot188(); virtual void Slot190(); virtual void Slot198();
    virtual void Slot1A0(); virtual void Slot1A8(); virtual void Slot1B0(); virtual void Slot1B8();
    virtual void Slot1C0(); virtual void Slot1C8(); virtual void Slot1D0(); virtual void Slot1D8();
    virtual void Slot1E0(); virtual void Slot1E8(); virtual void Slot1F0(); virtual void Slot1F8();
    virtual void Slot200(); virtual void Slot208(); virtual void Slot210(); virtual void Slot218();
    virtual void Slot220(); virtual void Slot228(); virtual void Slot230(); virtual void Slot238();
    virtual void Slot240(); virtual void Slot248(); virtual void Slot250(); virtual void Slot258();
    virtual void Slot260(); virtual void Slot268(); virtual void Slot270(); virtual void Slot278();
    virtual void Slot280(); virtual void Slot288(); virtual void Slot290(); virtual void Slot298();
    virtual void Slot2A0(); virtual void Slot2A8(); virtual void Slot2B0(); virtual void Slot2B8();
    virtual void Slot2C0(); virtual void Slot2C8(); virtual void Slot2D0(); virtual void Slot2D8();
    virtual void Slot2E0(); virtual void Slot2E8(); virtual void Slot2F0(); virtual void Slot2F8();
    virtual void Slot300(); virtual void Slot308(); virtual void Slot310(); virtual void Slot318();
    virtual void Slot320(); virtual void Slot328(); virtual void Slot330(); virtual void Slot338();
    virtual void Slot340(); virtual void Slot348(); virtual void Slot350(); virtual void Slot358();
    virtual void Slot360(); virtual void Slot368(); virtual void Slot370(); virtual void Slot378();
    virtual void* Slot380();
};

using Callback350b10 = void (*)();
extern void Helper36c9d0();                                                      // external: 0x36c9d0
extern void Helper104d6b0(void* obj, const Params350b10* params, Callback350b10 cb);  // external: 0x104d6b0

void Function350b10(Target350b10* target, float value);
