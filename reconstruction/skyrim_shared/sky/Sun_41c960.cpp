// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x41c960 Sun::CalculateSunGlare
// Adapted bodies: the steps of CalculateSunGlare, from the cited sibling body (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140650000_b_f4.cpp:126
#include "Sun_41c960.h"

// Asks how much of the sun is hidden: its query shape is drawn for the test only and is culled again afterwards.
void Sun::CalculateSunGlare(std::uint32_t a_test, BSShaderAccumulator* a_accumulator, NiCamera* a_camera)
{
    AutoMemContext context(kSkyContext);
    if (spSunQuery && bDoOcclusionTests && a_accumulator) {
        spSunAccumulator = a_accumulator;
        BSTriShape* const query = spSunQuery;
        query->SetCulled(false);
        a_accumulator->IssueSunOcclusionQuery(query, a_test, a_camera);
        query->SetCulled(true);
    }
}
