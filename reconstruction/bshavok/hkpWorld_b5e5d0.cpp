// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; community declarations; CrashLogger PDB names; through hkReferencedObject_af3a50.h, hkpWorld_b5ded0.h and hkpCharacterProxy_b9f720.h, the sources named there, with sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; the classes and the helpers of the stack allocator and of the local array follow the merged bshavok/hkpWorld_b5ded0.h, which follows bshavok/hkpCharacterProxy_b9f720.h and bshavok/bhkCharRigidBodyController_109b640.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb5e5d0 hkpWorld::Functionb5e5d0
// CI hash: 0xb5e5d0 ?Functionb5e5d0@hkpWorld@@QEAAXPEAVhkpShapePhantom@@@Z
// endedPairs: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00920000_o2.cpp:13608 (the array helpers from line 13799 are what hkpCharacterProxy_b9f720.h follows; not opened for this unit; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141520000_8_o2.cpp:213 resembles GetStackAllocator (reported by the origin check, not opened; nothing was adapted from it; CC0-1.0)
// Adapted bodies: the hkLocalArray constructor and destructor, FastAlloc, FastFree, GetStackAllocator, GetBlockSize and FreeStack follow the helpers in the merged headers named above.
#include "hkpWorld_b5e5d0.h"

// Takes a phantom out of the broad phase, and hands on the pairs that end with it.
void hkpWorld::Functionb5e5d0(hkpShapePhantom* a_phantom)
{
    hkLocalArray<hkpBroadPhaseHandlePair> endedPairs(broadPhaseQuerySize);
    broadPhase->RemoveObject(&a_phantom->collidable.broadPhaseHandle, endedPairs);
    if (endedPairs._size) {
        broadPhaseDispatcher->removePairs(endedPairs._data, endedPairs._size);
    }
}
