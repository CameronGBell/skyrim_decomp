// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond9d340, Obj_d9d340: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj_d9d340
{
    virtual ~Obj_d9d340() = default;
    virtual void Slot008() = 0;
    virtual void Slot010() = 0;
    virtual void Slot018() = 0;
    virtual void Slot020() = 0;
    virtual void Slot028() = 0;
    virtual void Slot030() = 0;
    virtual void Slot038() = 0;
    virtual void Slot040() = 0;
    virtual void Slot048() = 0;
    virtual void Slot050() = 0;
    virtual void Slot058() = 0;
    virtual void Slot060() = 0;
    virtual void Slot068() = 0;
    virtual void Slot070() = 0;
    virtual void Slot078() = 0;
    virtual void Slot080() = 0;
    virtual void Slot088() = 0;
    virtual void Slot090() = 0;
    virtual void Slot098() = 0;
    virtual void Slot0A0() = 0;
    virtual void Slot0A8() = 0;
    virtual void Slot0B0() = 0;
    virtual void Slot0B8() = 0;
    virtual void Slot0C0() = 0;
    virtual void Slot0C8() = 0;
    virtual void Slot0D0() = 0;
    virtual void Slot0D8() = 0;
    virtual void Slot0E0() = 0;
    virtual void Slot0E8() = 0;
    virtual void Slot0F0() = 0;
    virtual void Slot0F8() = 0;
    virtual void Slot100() = 0;
    virtual void Slot108() = 0;
    virtual void Slot110() = 0;
    virtual void Slot118() = 0;
    virtual void Slot120() = 0;
    virtual void Slot128() = 0;
    virtual void Slot130() = 0;
    virtual void Slot138() = 0;
    virtual void Slot140() = 0;
    virtual void Slot148() = 0;
    virtual void Slot150() = 0;
    virtual void Slot158() = 0;
    virtual void Slot160() = 0;
    virtual void Slot168() = 0;
    virtual void Slot170() = 0;
    virtual void Slot178() = 0;
    virtual void Slot180() = 0;
    virtual void Slot188() = 0;
    virtual void Slot190() = 0;
    virtual void Slot198() = 0;
    virtual void Slot1A0() = 0;
    virtual void Slot1A8() = 0;
    virtual void Slot1B0() = 0;
    virtual void Slot1B8() = 0;
    virtual void Slot1C0() = 0;
    virtual void Slot1C8() = 0;
    virtual void Slot1D0() = 0;
    virtual void Slot1D8() = 0;
    virtual void Slot1E0() = 0;
    virtual void Slot1E8() = 0;
    virtual void Slot1F0() = 0;
    virtual void Slot1F8() = 0;
    virtual void Slot200() = 0;
    virtual void Slot208() = 0;
    virtual void Slot210() = 0;
    virtual void Slot218() = 0;
    virtual void Slot220() = 0;
    virtual void Slot228() = 0;
    virtual void Slot230() = 0;
    virtual void Slot238() = 0;
    virtual void Slot240() = 0;
    virtual void Slot248() = 0;
    virtual void Slot250() = 0;
    virtual void Slot258() = 0;
    virtual void Slot260() = 0;
    virtual void Slot268() = 0;
    virtual void Slot270() = 0;
    virtual void Slot278() = 0;
    virtual void Slot280() = 0;
    virtual void Slot288() = 0;
    virtual void Slot290() = 0;
    virtual void Slot298() = 0;
    virtual void Slot2A0() = 0;
    virtual void Slot2A8() = 0;
    virtual void Slot2B0() = 0;
    virtual void Slot2B8() = 0;
    virtual void Slot2C0() = 0;
    virtual void Slot2C8() = 0;
    virtual void Slot2D0() = 0;
    virtual void Slot2D8() = 0;
    virtual void Slot2E0() = 0;
    virtual void Slot2E8() = 0;
    virtual void Slot2F0() = 0;
    virtual void Slot2F8() = 0;
    virtual void Slot300() = 0;
    virtual void Slot308() = 0;
    virtual void Slot310() = 0;
    virtual void Slot318() = 0;
    virtual void Slot320() = 0;
    virtual void Slot328() = 0;
    virtual void Slot330() = 0;
    virtual void Slot338() = 0;
    virtual void Slot340() = 0;
    virtual void Slot348() = 0;
    virtual void Slot350() = 0;
    virtual void Slot358() = 0;
    virtual void Slot360() = 0;
    virtual void Slot368() = 0;
    virtual void Slot370() = 0;
    virtual void Slot378() = 0;
    virtual void Slot380() = 0;
    virtual void Slot388() = 0;
    virtual void Slot390() = 0;
    virtual void Slot398() = 0;
    virtual void Slot3A0() = 0;
    virtual void Slot3A8(std::uint64_t a_arg2, bool a_flag, bool a_changed) = 0;  // 3A8
    std::uint8_t unk08[0x158];  // 08
    std::uint16_t flags160;     // 160
};
static_assert(offsetof(Obj_d9d340, flags160) == 0x160, "Obj_d9d340::flags160 offset");

void Functiond9d340(Obj_d9d340* a_obj, std::uint64_t a_arg2, bool a_flag);  // compared: 0xd9d340
