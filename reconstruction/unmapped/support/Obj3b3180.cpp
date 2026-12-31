// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the unit of this project named under Adapted bodies, checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, after its twin 0x3ab530 (skyrim_shared/quest/BGSSceneActionDialogue.cpp)
// 0x3b3180 Obj3b3180::Function3b3180
// CI hash: 0x3b3180 ?Function3b3180@Obj3b3180@@QEBA_NXZ
#include "Obj3b3180.h"

// Tests the lowest flag.
bool Obj3b3180::Function3b3180() const
{
    return flags40 & 1;
}
