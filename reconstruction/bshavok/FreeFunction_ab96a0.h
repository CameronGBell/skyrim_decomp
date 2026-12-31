// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the public Fallout 4 sibling decompilation; through the included headers, the sources named there).
// Code origin: original declarations; the sort itself is the merged template of the included header.
// SPDX-License-Identifier: CC0-1.0
// hkAlgorithm, quickSortRecursive: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); defined and cited in hkDefaultMemoryTracker_abde70.h
// a_elements, a_first, a_last, a_less, a_left, a_right: GUESS(low)
// hkBool: from hkBool.h, labelled there
// hkpEntity, hkpRigidBody, hkpConstraintInstance, hkpSimulationIsland: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// SnapshotBlock, FreeListElement, PointerLess: GUESS(low); see the comments below
#pragma once

#include "hkBool.h"
#include "hkDefaultMemoryTracker_abde70.h"

class hkpConstraintInstance;
class hkpEntity;
class hkpRigidBody;
class hkpSimulationIsland;
struct FreeListElement;  // a free element of a free list (caller at 0xabc590), sorted by its address
struct SnapshotBlock;    // a block of used memory in a snapshot, sorted by its start; of two that start together the larger one comes first

// Whether the first object belongs before the second one.
template <class T>
using PointerLess = hkBool (*)(const T* a_left, const T* a_right);

namespace hkAlgorithm
{
    // Sorts the elements from a_first to a_last, both included. The included header defines it; it is declared here because
    // this header has to name the function that its unit compares.
    template <class T, class Less>
    void quickSortRecursive(T* a_elements, std::int32_t a_first, std::int32_t a_last, Less a_less);
}
