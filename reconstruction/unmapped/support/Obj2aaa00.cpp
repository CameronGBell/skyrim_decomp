// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the unit of this project named under Adapted bodies, checked against the pinned image listing; the body has the form of the merged 0x5c1260 (reconstruction/skyrim/magic/ActorMagicCaster.cpp)
// SPDX-License-Identifier: CC0-1.0
// 0x2aaa00 Obj2aaa00::Function2aaa00
// CI hash: 0x2aaa00 ?Function2aaa00@Obj2aaa00@@QEAAXXZ
// Adapted bodies: the compared body, from its look-alike 0x5c1260 (reconstruction/skyrim/magic/ActorMagicCaster.cpp)
#include "Obj2aaa00.h"

// Sets one flag of the object and leaves the others alone.
void Obj2aaa00::Function2aaa00()
{
    flags |= kFlag2;
}
