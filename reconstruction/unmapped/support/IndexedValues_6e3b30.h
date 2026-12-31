// Source exposure: mixed (pinned image listing, community and CrashLogger declarations in the project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveFormBuffer, BSFixedString, PlannerReadGuard_7a7990, PlannerLock_7a7990: from the included headers, labelled there
// IndexedValues, Save, Triple, kValueCount, scalarIds, scalars, tripleIds, triples, g_valuesLock: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../skyrim_shared/saveload/BGSSaveFormBuffer_5bc2d0.h"
#include "../../bscore/FixedStrings_1544f0.h"
#include "IMovementPlannerAgent_7a7990.h"

struct IndexedValues
{
    static constexpr std::size_t kValueCount = 3;
    using Triple = float[kValueCount];

    BSFixedString scalarIds;
    float* scalars;
    BSFixedString tripleIds;
    Triple* triples;

    void Save(BGSSaveFormBuffer* buffer);
};

extern PlannerLock_7a7990 g_valuesLock;
