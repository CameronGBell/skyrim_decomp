// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the unit of this project named under Adapted bodies, checked against the pinned image listing; the body has the form of the merged 0x3eee90 (reconstruction/skyrim_shared/dialogue/TESTopic.cpp)
// SPDX-License-Identifier: CC0-1.0
// 0x1397f0 Obj1397f0::Function1397f0
// CI hash: 0x1397f0 ?Function1397f0@Obj1397f0@@QEBA_NE@Z
// Adapted bodies: the compared body, from its look-alike 0x3eee90 (reconstruction/skyrim_shared/dialogue/TESTopic.cpp)
#include "Obj1397f0.h"

// True for the value 0x20 only; whether it stands for a form type or for the space character is not known.
bool Obj1397f0::Function1397f0(std::uint8_t a_value) const
{
    return a_value == 0x20;
}
