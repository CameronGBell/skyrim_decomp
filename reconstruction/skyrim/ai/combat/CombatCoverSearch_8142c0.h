// Source exposure: mixed (the executable's run-time type information, CrashLogger PDB names and community declarations through the included header; the pinned image listing).
// Code origin: reconstruction from the pinned image listing, following CombatTargetLocationSearch::Function859fe0 (skyrim/ai/combat/CombatTargetLocationSearch); the member and the lock sit at other offsets.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatCoverSearch: EXE_RTTI
// CombatCoverSearchResult::~CombatCoverSearchResult: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
// CombatCoverSearch_8142c0, ClearResult: GUESS(low) STANDIN
#pragma once

#include "CombatCoverSearchResult_816150.h"

// CombatCoverSearch itself: the merged header has its data but does not declare this member, so the member is added here.
class CombatCoverSearch_8142c0 : public CombatCoverSearch
{
public:
    // Forgets the result, which other threads may be setting.
    void ClearResult();  // compared: 0x8142c0
};
static_assert(offsetof(CombatCoverSearch, result) == 0x68, "CombatCoverSearch::result offset");
static_assert(offsetof(CombatCoverSearch, lock) == 0x80, "CombatCoverSearch::lock offset");
