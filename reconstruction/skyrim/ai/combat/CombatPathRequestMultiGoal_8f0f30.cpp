// Source exposure: mixed (the pinned image listing and its run-time type information; the sources of the included skyrim/ai/combat/CombatPathT_85e8c0.h, community and CrashLogger PDB names among them, labelled there).
// Code origin: written from the pinned image listing; the steps are those of CombatPathT_85e8c0::Start in the included CombatPathT_85e8c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CombatPathRequestMultiGoal::Start follows CombatPathT_85e8c0::Start of the included CombatPathT_85e8c0.h
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x8f0f30 CombatPathRequestMultiGoal::Start
// CI hash: 0x8f0f30 ?Start@CombatPathRequestMultiGoal@@QEAA_NAEBV?$CombatPathT_85e8c0@VCombatPathRequestMultiGoal@@VCombatPathDestinationLocations@@@@@Z
#include "CombatPathRequestMultiGoal_8f0f30.h"

// guess: hands a new reference to the path data to the actor of the given path, if the handle still names one.
bool CombatPathRequestMultiGoal::Start(const CombatPathT_85e8c0<CombatPathRequestMultiGoal, CombatPathDestinationLocations>& a_path)
{
    CombatPathActorPtr_85e8c0 actor(a_path.GetActorHandle());
    return actor && actor->AcceptPath(CombatPathRef_85e8c0(path));
}
