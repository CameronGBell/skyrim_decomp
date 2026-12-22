// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond58480, SubD58480, ObjD58480, HelperD606c0, HelperD599d0, SlotA8, ptr24E0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct SubD58480
{
    std::uint8_t unk00[0x24E0];  // 00
    void* ptr24E0;               // 24E0
};
static_assert(offsetof(SubD58480, ptr24E0) == 0x24E0, "ptr24E0 offset");

class ObjD58480
{
public:
    virtual void Slot00(); virtual void Slot08(); virtual void Slot10(); virtual void Slot18();
    virtual void Slot20(); virtual void Slot28(); virtual void Slot30(); virtual void Slot38();
    virtual void Slot40(); virtual void Slot48(); virtual void Slot50(); virtual void Slot58();
    virtual void Slot60(); virtual void Slot68(); virtual void Slot70(); virtual void Slot78();
    virtual void Slot80(); virtual void Slot88(); virtual void Slot90(); virtual void Slot98();
    virtual void SlotA0();
    virtual SubD58480* SlotA8();
};

extern ObjD58480* HelperD606c0();                         // external: 0xd606c0
extern void HelperD599d0(ObjD58480* obj, SubD58480* sub); // external: 0xd599d0

void Functiond58480();
