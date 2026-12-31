// Source exposure: mixed (community declarations through bscore/MemoryManager.h and skyrim/ai/combat/CombatActorRef.h; through skyrim/ai/combat/CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: GPL-3.0 declarations are only included via CombatBehaviorThread.h; nothing here is adapted from them.
// 0x8bc7f0 Function8bc7f0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
#include "FreeFunction_8bc7f0.h"

// Creates, configures, and starts an exit-water combat path for the current combat controller's attacker.
void Function8bc7f0(NiPointer<CombatPath_8bc7f0>* a_path)
{
    const CombatActorLock attacker(CurrentController_8bc7f0()->GetAttackerRef());

    const CombatPathingGoalPolicyExitWater_8bc7f0  goalPolicy;
    const CombatPathingSearchPolicyStandard_8bc7f0 searchPolicy;

    CombatPath_8bc7f0* const path = new CombatPathT_8bc7f0(
        attacker.actor,
        CombatPathRequestGeneric_8bc7f0(goalPolicy, searchPolicy));

    path->BuildRequest8da190();
    path->SetSpeed8d95e0(3u);
    *a_path = path;
    (*a_path)->GetRequest()->actorAttributesDataD0 |= 0x20u;
    (*a_path)->Start8d9000();
}
