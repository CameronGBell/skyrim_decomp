// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond0cbb0, ObjD0cbb0, ObjD0cbb0::kind00, ObjD0cbb0::unk01, ObjD0cbb0::val08, GetValD0E090, ReleaseD0CD70, a_obj: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ObjD0cbb0
{
    std::uint8_t kind00;       // 00
    std::uint8_t unk01[0x07];  // 01
    double val08;              // 08
};
static_assert(offsetof(ObjD0cbb0, val08) == 0x08, "val08 offset");

double GetValD0E090(ObjD0cbb0* a_obj);
void ReleaseD0CD70(ObjD0cbb0* a_obj);

void Functiond0cbb0(ObjD0cbb0* a_obj);  // compared: 0xd0cbb0
