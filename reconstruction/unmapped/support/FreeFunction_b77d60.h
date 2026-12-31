// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations, CrashLogger PDB names, sibling names and Fallout 4 sibling code through the shared Havok headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// WeightedPair_b77d60, PairList_b77d60, first, second, weight, unk00, pairs: GUESS(low) STANDIN
// AppendWeightedPair, a_list, a_first, a_second, a_weight, pair: GUESS(low)
// hkVector4, hkArray, hkArrayOps, ReserveOne: declared and labelled through the included Havok headers
#pragma once

#include "bshavok/hkArrayOps.h"
#include "bshavok/hkVector4_1081450.h"

struct WeightedPair_b77d60
{
    hkVector4 first;
    hkVector4 second;
    float weight;
};
static_assert(sizeof(WeightedPair_b77d60) == 0x30, "pair size");

struct PairList_b77d60
{
    std::uint8_t unk00[0x30];
    hkArray<WeightedPair_b77d60> pairs;
};

void AppendWeightedPair(PairList_b77d60& a_list, const hkVector4& a_first, const hkVector4& a_second, float a_weight);
