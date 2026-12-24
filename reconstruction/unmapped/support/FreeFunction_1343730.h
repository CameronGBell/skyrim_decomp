// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1343730, Obj1343730, Slot00, Slot08, Slot10, Slot18, Slot20, Slot28, Slot30, Call13437f0, unk08, state208: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Obj1343730
{
public:
    virtual void Slot00();  // 00
    virtual void Slot08();  // 08
    virtual void Slot10();  // 10
    virtual void Slot18();  // 18
    virtual void Slot20();  // 20
    virtual void Slot28();  // 28
    virtual bool Slot30();  // 30

    void Call13437f0();  // external: 0x13437f0

    std::uint8_t unk08[0x200];  // 08
    long state208;              // 208
};
static_assert(offsetof(Obj1343730, state208) == 0x208, "Obj1343730::state208 offset");

bool Function1343730(Obj1343730* a_obj);  // compared: 0x1343730
