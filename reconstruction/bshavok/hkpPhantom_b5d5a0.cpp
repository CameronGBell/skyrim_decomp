// Source exposure: mixed (sibling decompilation; the executable's run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkpCdBody_b3fce0.h; the pinned image listing).
// Code origin: adapted from the sibling decompilation's SyncOverlap; layouts and slots checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb5d5a0 SyncOverlap
// CI hash: 0xb5d5a0 ?SyncOverlap@@YAXPEAVhkpPhantom@@PEAVhkpCollidable@@PEBVhkpCollisionFilter@@@Z
// Adapted bodies: SyncOverlap, momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/world/hkpworld.cpp:9322 (CC0-1.0)
// CrashLogger calls it hkpPhantom::sub_140A7EFB0, an address and no name, and lists one parameter where the function reads three; its size is the same.
#include "hkpPhantom_b5d5a0.h"

// When the filter lets the two collide, each phantom of the pair gets the other's collidable, unless it has it already.
// When the filter does not, each phantom that has the other's collidable lets go of it.
void SyncOverlap(hkpPhantom* phantom, hkpCollidable* a_collidable, const hkpCollisionFilter* filter)
{
    hkBool         added = phantom->IsOverlappingCollidableAdded(a_collidable);
    hkpCollidable* ownCollidable = &phantom->collidable;
    if (filter->IsCollisionEnabled(*ownCollidable, *a_collidable)) {
        if (!added) {
            phantom->AddOverlappingCollidable(a_collidable);
        }
        if (a_collidable->type == hkpPhantom::kPhantomBroadPhaseType) {
            hkBool otherAdded = GetOwningPhantom(a_collidable)->IsOverlappingCollidableAdded(ownCollidable);
            if (!otherAdded) {
                GetOwningPhantom(a_collidable)->AddOverlappingCollidable(ownCollidable);
            }
        }
    } else {
        if (added) {
            phantom->RemoveOverlappingCollidable(a_collidable);
        }
        if (a_collidable->type == hkpPhantom::kPhantomBroadPhaseType) {
            hkBool otherAdded = GetOwningPhantom(a_collidable)->IsOverlappingCollidableAdded(ownCollidable);
            if (otherAdded) {
                GetOwningPhantom(a_collidable)->RemoveOverlappingCollidable(ownCollidable);
            }
        }
    }
}
