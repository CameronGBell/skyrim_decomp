// Source exposure: mixed (the pinned image listing; the declarations of the included merged header; the public New Vegas sibling decompilation).
// Code origin: adapted from the cited sibling body (CC0-1.0) to the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/phantom/hkpaabbphantom.cpp:293 (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb4efd0 hkpAabbPhantom::DeallocateInternalArrays
// Adapted bodies: hkpAabbPhantom::DeallocateInternalArrays, from PhantomArrayCleanup::ClearOverlapsIfEmpty.
#include "hkpAabbPhantom_b4efd0.h"

// Gives the storage of the overlap list back once the list is empty, then lets the base class do the same with its listeners.
void hkpAabbPhantom::DeallocateInternalArrays()
{
    if (overlappingCollidables._size == 0) {
        Release(overlappingCollidables, Global20bce08::unk);
    }
    hkpPhantom::DeallocateInternalArrays();  // callee at 0xb6ff90
}
