// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1375190, Obj1375190, Helper1375120, Check30, state210: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Obj1375190
{
public:
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual void Slot20();
    virtual void Slot28();
    virtual bool Check30();

    std::uint8_t unk08[0x208];  // 08
    long state210;              // 210
};
static_assert(offsetof(Obj1375190, state210) == 0x210, "state210 offset");

extern void Helper1375120(Obj1375190* obj);  // external: 0x1375120

bool Function1375190(Obj1375190* obj);
