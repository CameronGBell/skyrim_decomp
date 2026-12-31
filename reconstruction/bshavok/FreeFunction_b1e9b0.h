// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing, community declarations, CrashLogger PDB and sibling declarations through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// VectorCheck, hkReferencedObject, hkArray, hkStringPtr, hkaSkeleton: declared and labelled in included headers
// Chain_b1e9b0, ChainList_b1e9b0, chains, axisA, axisB, unk20, root, unk4A, middle, unk4E, end, unk52: GUESS(low) STANDIN
// ValidateChains, a_list, a_skeleton, a_error, i, chain, middleDepth, rootDepth, depth, bone: GUESS(low)
// kTolerance, g_missingBoneIndicesError19e47f8, g_duplicate_19e3d08, g_axisA_19e4960, g_axisB_19e4980, g_order_19e4fa0: GUESS(low)
#pragma once

#include "bshavok/VectorCheck_aa7540.h"
#include "bshavok/hkbManualSelectorGenerator_b03710.h"
#include "bshavok/hkbTwistModifier_b194d0.h"

constexpr float kTolerance = 0.0001f;  // allowed error in squared axis length
extern const char g_missingBoneIndicesError19e47f8[];
extern const char g_duplicate_19e3d08[];
extern const char g_axisA_19e4960[];
extern const char g_axisB_19e4980[];
extern const char g_order_19e4fa0[];

struct Chain_b1e9b0
{
    VectorCheck axisA;
    VectorCheck axisB;
    std::uint8_t unk20[0x28];
    std::int16_t root;
    std::uint8_t unk4A[2];
    std::int16_t middle;
    std::uint8_t unk4E[2];
    std::int16_t end;
    std::uint8_t unk52[0xE];
};
static_assert(sizeof(Chain_b1e9b0) == 0x60, "chain stride");

struct ChainList_b1e9b0 : hkReferencedObject
{
    hkArray<Chain_b1e9b0> chains;
};

bool ValidateChains(const ChainList_b1e9b0& a_list, const hkaSkeleton* a_skeleton, hkStringPtr& a_error);
