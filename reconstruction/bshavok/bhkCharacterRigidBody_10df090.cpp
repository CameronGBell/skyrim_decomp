// Source exposure: mixed (community headers; CrashLogger PDB names; sibling-build symbol names; sibling source f3_decomp through the included headers; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10df090 bhkCharacterRigidBody::~bhkCharacterRigidBody
// GetGameWorld, a_object, world, lock: GUESS(low)
// WorldWriteLockGuard, ahkpWorld: from bhkWorld_109b0c0.h, labelled there
// Adapted bodies: none
#include "bhkCharacterRigidBody_10df090.h"

#include "bhkWorld_109b0c0.h"

// The world a wrapped object is in. guess: the game's worlds are all of the class derived from Havok's.
static inline ahkpWorld* GetGameWorld(bhkSerializable& a_object)
{
    return reinterpret_cast<ahkpWorld*>(a_object.GetWorld1());
}

// guess: lets go of the Havok object while the world it is in is locked, and counts one instance less.
bhkCharacterRigidBody::~bhkCharacterRigidBody()
{
    ahkpWorld* world = GetGameWorld(*this);
    WorldWriteLockGuard lock(world);
    Unk_30();
    --instanceCount;
}
