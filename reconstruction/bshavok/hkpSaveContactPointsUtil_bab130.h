// Source exposure: mixed (the pinned image listing and its run-time type information; sibling symbol map names; CrashLogger PDB names; CommonLibSSE-NG declarations; through the included headers, the sources named there; the Fallout 3 and New Vegas siblings, by the similarity check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSaveContactPointsUtil: EXE_RTTI
// Input, Island, removeLoadedEntries, getEntity, a_id, FindAgent, Functionbae970, kEndianCheck: GUESS(low)
// RemoveAt: SYMBOLS(tesv-2013-map); as in bshavok/hkArray_b7afa0.h
// CopyElements, a_array, a_to, a_from, a_count, a_index: GUESS(low)
// hkpPhysicsSystemWithContacts, hkpSerializedAgentNnEntry: EXE_RTTI; from the included headers
// guess: loadContactPoints is named for its body, which reads saved entries and puts them into the world.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/deprecated/storagemesh/hkpstoragemeshshape.cpp:682 resembles CopyElements (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/shape/deprecated/storagemesh/hkpstoragemeshshape.cpp:1129 resembles CopyElements (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpSaveContactPointsUtil_ba9980.h"
#include "bshavok/hkpPhysicsSystemWithContacts_ba6510.h"
#include "bshavok/hkpSerializedAgentNnEntry_baae60.h"

// RemoveAt and CopyElements as in the merged bshavok/hkArray_b7afa0.h, which cannot be included here: it brings the hkArray of
// hkArray.h, and this unit uses the one of hkReferencedObject_af3a50.h.

// Copies elements from the front of one range to another.
template <class T>
inline void CopyElements(T* a_to, const T* a_from, std::int32_t a_count)
{
    for (std::int32_t i = 0; i < a_count; ++i) {
        a_to[i] = a_from[i];
    }
}

// Shortens the array by one element; unless the last one was meant, it moves into the freed place.
template <class T>
inline void RemoveAt(hkArray<T>& a_array, std::int32_t a_index)
{
    --a_array._size;
    if (a_array._size != a_index) {
        CopyElements(a_array._data + a_index, a_array._data + a_array._size, 1);
    }
}

struct hkpSaveContactPointsUtil::Input
{
    hkBool removeLoadedEntries;                  // 00
    hkpEntity* (*getEntity)(std::int64_t a_id);  // 08
};

// The saved entries that are read, as a physics system keeps them.
struct hkpSaveContactPointsUtil::Island : public hkpPhysicsSystemWithContacts
{
};

AgentEntry* FindAgent(hkpCollidable* a_bodyA, hkpCollidable* a_bodyB);                        // callee at 0xc07010
// guess: rearranges the bytes of an entry that was saved on a machine of the other byte order
void        Functionbae970(hkpProcessCollisionInput* a_input, hkpSerializedAgentNnEntry* a_entry);  // callee at 0xbae970
