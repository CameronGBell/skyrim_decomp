// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1555350, Obj1555350, Init1555350: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Obj1555350
{
    void* field00;          // +0x00
    void* field08;          // +0x08
    void* field10;          // +0x10
    std::uint32_t field18;  // +0x18
    std::uint8_t field1C;   // +0x1C
    std::uint8_t field1D;   // +0x1D
    std::uint8_t field1E;   // +0x1E
};
static_assert(offsetof(Obj1555350, field18) == 0x18, "Obj1555350::field18 offset mismatch");
static_assert(offsetof(Obj1555350, field1C) == 0x1C, "Obj1555350::field1C offset mismatch");
static_assert(offsetof(Obj1555350, field1D) == 0x1D, "Obj1555350::field1D offset mismatch");
static_assert(offsetof(Obj1555350, field1E) == 0x1E, "Obj1555350::field1E offset mismatch");

void Init1555350(Obj1555350* a_obj, bool a_flag, void* a_extra);
void Function1555350(
    Obj1555350* a_obj,
    void* a_p0,
    void* a_p1,
    void* a_p2,
    std::uint32_t a_p3,
    bool a_flag,
    void* a_extra);  // compared: 0x1555350
