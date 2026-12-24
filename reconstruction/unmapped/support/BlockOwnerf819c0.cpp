// Source exposure: mixed (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of the merged 0xf14ca0 (gamebryo/niparticle/NiPSysData_f14ca0.cpp); names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xf819c0 BlockOwnerf819c0::ReplaceBlockf819c0
// CI hash: 0xf819c0 ?ReplaceBlockf819c0@BlockOwnerf819c0@@QEAAXPEAX@Z
// Adapted bodies: the compared body, and ReleaseBlockToPool in the header, the same as those of its twin 0xf14ca0 (gamebryo/niparticle/NiPSysData_f14ca0.cpp)
#include "BlockOwnerf819c0.h"

// Gives the old block back to the pool and keeps the new one.
void BlockOwnerf819c0::ReplaceBlockf819c0(void* newBuffer)
{
    void* previous = block00;
    ReleaseBlockToPool(previous);
    block00 = newBuffer;
}
