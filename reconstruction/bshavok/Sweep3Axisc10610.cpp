// Source exposure: mixed (the pinned image listing; 2013 map names; community declarations, CrashLogger PDB names and sibling decompilation code, most of them through the included headers).
// Code origin: original reconstruction from the pinned image listing; the helper YZ and the overlap test follow the merged bshavok/hkpBroadPhase_c0cfe0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/broadphase/3axissweep/hkp3axissweep.cpp:1412 (CC0-1.0); the merged hkpBroadPhase_c0cfe0.cpp, which YZ and AreDisjointInYZ come from, credits it
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/broadphase/3axissweep/hkp3axissweep.cpp:585 (CC0-1.0); hkp3AxisSweep::collide1Axis there has the steps of AddOverlaps (found in a review after drafting; that file was not opened while drafting; nothing was adapted from it)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc10610 Sweep3Axisc10610::AddOverlaps
// YZ, AreDisjointInYZ, IsSkipped, kSignBits, kSkippedBit, node, other, maxX, pair, a_y, a_node, a_first, a_second: GUESS(low)
// Adapted bodies: YZ and AreDisjointInYZ, from hkp3AxisSweep::AreAabbsOverlapping in the merged bshavok/hkpBroadPhase_c0cfe0.cpp
#include "Sweep3Axisc10610.h"

namespace
{
constexpr std::uint32_t  kSignBits = 0x80008000;  // the top bits of the two halves
constexpr std::uintptr_t kSkippedBit = 1;

// A y coordinate and the z coordinate behind it as one number.
inline std::uint32_t YZ(const hkp3AxisSweep::BpInt& a_y)
{
    return reinterpret_cast<const std::uint32_t&>(a_y);
}

// Tells whether two boxes lie apart in y or z: then one of the four differences is negative.
inline bool AreDisjointInYZ(const hkp3AxisSweep::hkpBpNode& a_first, const hkp3AxisSweep::hkpBpNode& a_second)
{
    return (((YZ(a_second.maxY) - YZ(a_first.minY)) | (YZ(a_first.maxY) - YZ(a_second.minY))) & kSignBits) != 0;
}

// guess: the lowest bit of the handle marks a box that is not paired with the ones before it.
inline bool IsSkipped(const hkp3AxisSweep::hkpBpNode& a_node)
{
    return (reinterpret_cast<std::uintptr_t>(a_node.handle) & kSkippedBit) != 0;
}
}

// Lists the pairs of overlapping boxes. The boxes are sorted by their smallest x, and one after the last ends every search.
void Sweep3Axisc10610::AddOverlaps(const hkpBpNode* a_nodes, std::int32_t a_numNodes, OverlapArrayc10610<hkpBroadPhaseHandlePair>& a_pairsOut) const
{
    const hkpBpNode* node = a_nodes;
    for (std::int32_t i = a_numNodes - 1; i > 0; node++, i--) {
        const hkpBpNode*    other = node + 1;
        const std::uint32_t maxX = node->maxX;
        for (; other->minX < maxX; other++) {
            if (!AreDisjointInYZ(*node, *other) && !IsSkipped(*other)) {
                hkpBroadPhaseHandlePair& pair = a_pairsOut.ExpandOne();
                pair.a = static_cast<hkpBroadPhaseHandle*>(node->handle);
                pair.b = static_cast<hkpBroadPhaseHandle*>(other->handle);
            }
        }
    }
}
