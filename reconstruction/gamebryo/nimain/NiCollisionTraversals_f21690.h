// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; the public New Vegas and Fallout 3 sibling decompilations, community headers and CrashLogger PDB names through the included headers).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// NiCollisionTraversals_f21690: GUESS(low) STANDIN; the suffix is ours, as in the merged gamebryo/nimain/NiCollisionTraversals_f1fff0.h
// FindCollisions, FindCollisionDataAndCollisions, PropagateCollisions, HandleCollisions, fDeltaTime, kRecord0, kRecord1, kIntr, bCollision: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// EmptyCollisionPair, kModeNotTested, kStopTraversal: GUESS(low); names chosen here
// NiCollisionTraversals: from gamebryo/nimain/NiCollisionTraversals_f22980.h, labelled there
// NiCollisionGroup, Record, GetAVObject: from gamebryo/nimain/FreeFunction_f22210.h, labelled there
// NiCollisionData, m_eCollisionMode, CollisionPair and its members: from gamebryo/nimain/NiCollisionData_f23b90.h, labelled there
// m_spCollisionObject, _ptr, g_pointOrigin331c458: from gamebryo/nimain/NiAVObject_f23b90.h and the headers it includes, labelled there
#pragma once

#include <cstdint>

#include "gamebryo/nimain/FreeFunction_f22210.h"
#include "gamebryo/nimain/NiCollisionTraversals_f22980.h"

// The collision mode of an object that is not tested itself, while the objects below it may be.
constexpr std::int32_t kModeNotTested = 3;

// The answer of a test after which nothing more is looked at.
constexpr int kStopTraversal = 1;

// A contact about which nothing is known yet.
struct EmptyCollisionPair : public CollisionPair
{
    // Starts without objects and shapes, with all points at the origin and at time zero.
    EmptyCollisionPair()
    {
        object0 = nullptr;
        object1 = nullptr;
        collider0 = nullptr;
        collider1 = nullptr;
        point = g_pointOrigin331c458;
        normal0 = g_pointOrigin331c458;
        normal1 = g_pointOrigin331c458;
        shape0 = nullptr;
        shape1 = nullptr;
        time = 0.0f;
    }
};

// The walks through two scene trees that look for objects which touch within a time step. The merged NiCollisionTraversals lacks only these.
class NiCollisionTraversals_f21690 : public NiCollisionTraversals
{
public:
    static int FindCollisions(float fDeltaTime, NiCollisionGroup::Record& kRecord0, NiCollisionGroup::Record& kRecord1);                         // compared: 0xf21690
    static int FindCollisionDataAndCollisions(float fDeltaTime, NiCollisionGroup::Record& kRecord0, NiCollisionGroup::Record& kRecord1);         // external: 0xf21980
    static int PropagateCollisions(float fDeltaTime, NiCollisionGroup::Record& kRecord0, NiCollisionGroup::Record& kRecord1, bool bCollision);  // external: 0xf213a0
    static int HandleCollisions(float fDeltaTime, NiCollisionGroup::Record& kRecord0, NiCollisionGroup::Record& kRecord1, CollisionPair& kIntr,
                                bool& bCollision);  // external: 0xf22a20
};
