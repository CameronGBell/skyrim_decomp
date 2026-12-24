// Source exposure: mixed (the pinned image listing; community declarations, through the included header).
// Code origin: adapted from the merged twin 0x2269a0 (unmapped/support/RefPair2269a0), with this class's own members from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatCasterData_8b4260: GUESS(low) STANDIN; a view of the merged CombatCasterData, whose name is a guess too
// CombatObject, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// unk00, unk08, unk10, unk18: GUESS(low); types from what the class's save function does with them
#pragma once

#include <cstddef>

#include "CombatBehaviorSavedData.h"

// The merged CombatCasterData (CombatBehaviorSavedData.h) names this destructor, but declares the members as bytes, so
// it has nothing to release. The members are declared here.
class CombatCasterData_8b4260
{
public:
    ~CombatCasterData_8b4260();  // compared: 0x8b4260

    void*                   unk00;  // 00  an object with a function table
    TESForm*                unk08;  // 08
    NiPointer<CombatObject> unk10;  // 10
    NiPointer<CombatObject> unk18;  // 18
};
static_assert(offsetof(CombatCasterData_8b4260, unk10) == 0x10, "unk10 offset");
static_assert(sizeof(CombatCasterData_8b4260) == sizeof(CombatCasterData), "CombatCasterData_8b4260 size");
