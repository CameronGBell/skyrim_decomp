// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the unit of this project named under Adapted bodies, checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, after its twin 0x190b00 (skyrim_shared/forms/TESFullName_190a90.cpp)
// 0x2680c0 Obj2680c0::Function2680c0
// CI hash: 0x2680c0 ?Function2680c0@Obj2680c0@@QEBA_NXZ
#include "Obj2680c0.h"

// Tests the lowest flag.
bool Obj2680c0::Function2680c0() const
{
    return flags10 & 1;
}
