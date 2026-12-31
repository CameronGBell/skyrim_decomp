// Source exposure: mixed (community headers, the public Fallout 3 sibling and declarations through NiAVObject_6a30c0.h; the pinned image listing).
// Code origin: original except for the scene name comparison from the Fallout 3 sibling.
// SPDX-License-Identifier: CC0-1.0
// 0x225c60 Visit223cb0
// Adapted bodies: the scene name test in FreeFunction_225c60.h after momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:46094 (CC0-1.0).
#include "FreeFunction_225c60.h"
#include "FreeFunction_223cb0.h"

// Count a visited collision object if it passes the active filters.
// NOTE: the size 0xbd is that of the whole function; the CrashLogger size 0x90 ends inside the comparison of the scene name.
void Visit223cb0(NiCollisionObject* a_object, Request223cb0* a_visit)
{
    if (!ShouldSkipCollision(a_object, a_visit->flags)) {
        ++a_visit->result;
    }
}
