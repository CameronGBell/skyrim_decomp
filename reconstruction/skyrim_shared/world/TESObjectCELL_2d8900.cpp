// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; merged units; the pinned image listing; the executable's run-time type information).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2d8900 TESObjectCELL::QueueAttachChild
// Adapted bodies: TESObjectCELL::QueueAttachChild, from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell.cpp:20949 (CC0-1.0)
#include "TESObjectCELL_2d8900.h"

// The memory context in which the map is used; what the number stands for is not known.
constexpr std::uint32_t kMemoryContext2d8900 = 0x6A;

// Remembers that the 3D of a reference gets a new parent, or forgets it when that is its parent already.
void TESObjectCELL::QueueAttachChild(TESObjectREFR* a_ref, NiNode* a_parent)
{
    AutoMemContext context(kMemoryContext2d8900);
    // Wanted is the 3D that the reference holds itself, whatever a derived class answers; the same below.
    if (!a_ref || !a_ref->TESObjectREFR::Get3D2()) {
        return;
    }
    static CountingSemaphore kLock(1, 2);
    kLock.Wait();
    NiAVObject* newChild = a_ref->TESObjectREFR::Get3D2();
    if (newChild->parent == a_parent) {
        FreeFunction2dcbf0().RemoveAt(newChild);
    } else {
        QUEUED_ATTACH attachdata;
        attachdata.newParent = a_parent;
        attachdata.spChild = newChild;
        attachdata.oldParent = newChild->parent;
        FreeFunction2dcbf0().SetAt(newChild, attachdata);
    }
    kLock.Signal();
}
