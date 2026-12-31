// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CommonLibSSE-NG declarations, CrashLogger PDB names, sibling sources and sibling symbol map through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// CopyCollisionEntries, a_collidable, a_entries, source, size, copied, owner: GUESS(low)
// hkpLinkedCollidable, m_collisionEntries, m_ownerOffset, hkArrayResize, hkArray, hkpEntity, motionType, kMotionFixed, OverlapEntry, QuickSort, IsLess: from the included headers, labelled there
#pragma once

#include "hkArrayResize.h"
#include "hkpContinuousSimulation_10d5f40.h"
#include "hkpWorldObject_b5dc00.h"
#include "hkpSortedOverlaps_c03990.h"

void CopyCollisionEntries(const hkpLinkedCollidable& a_collidable, hkArray<OverlapEntry>& a_entries);
