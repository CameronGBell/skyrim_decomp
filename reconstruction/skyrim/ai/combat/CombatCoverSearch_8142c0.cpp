// Source exposure: mixed (the executable's run-time type information, CrashLogger PDB names and community declarations through the included header; the pinned image listing).
// Code origin: reconstruction from the pinned image listing, following CombatTargetLocationSearch::Function859fe0 (skyrim/ai/combat/CombatTargetLocationSearch); the member and the lock sit at other offsets.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: CombatCoverSearch_8142c0::ClearResult, from 0x859fe0 (CombatTargetLocationSearch::Function859fe0); the lock is held by the shared guard class here.
// 0x8142c0 CombatCoverSearch_8142c0::ClearResult
// CI hash: 0x8142c0 ?ClearResult@CombatCoverSearch_8142c0@@QEAAXXZ
#include "CombatCoverSearch_8142c0.h"

// Clears the result while holding the lock.
void CombatCoverSearch_8142c0::ClearResult()
{
    BSSpinLockGuard guard(lock);
    result = nullptr;
}
