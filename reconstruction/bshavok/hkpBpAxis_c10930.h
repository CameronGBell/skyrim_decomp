// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names and sibling decompilation code through the shared headers).
// Code origin: original reconstruction from the pinned image listing.
// hkp3AxisSweep, hkpBpAxis, BpInt, hkpBpNode, hkpBpEndPoint, InsertPair, a_nodes: declared and labelled in hkpBroadPhase_c0cfe0.h
// hkArray, _size, _capacityAndFlags, _data: declared and labelled in hkVector4_b06940.h
// value, nodeIndex, endPoints: declared and labelled in hkpBroadPhase_c0cfe0.h
// a_index, a_low, a_high, a_lower, a_upper, point, size: GUESS(low)
#pragma once

#include "bshavok/hkpBroadPhase_c0cfe0.h"
#include "bshavok/hkContainerHeapAllocator.h"

// hkContainerHeapAllocator, hkMemoryAllocator: declared and labelled in hkContainerHeapAllocator.h and hkMemoryAllocator_aaa830.h
// ResizeEndpoints, ReserveArray, capacity, doubled: GUESS(low)
void ReserveArray(hkMemoryAllocator&, void*, int, int);  // callee at 0xaa36f0
