// Source exposure: mixed (community declarations; CrashLogger PDB names; the sibling momusdigital/f4_decomp@ac7151ed through merged units; merged units and the sources their headers name; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the bodies of the included headers that it runs are listed under Adapted bodies.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x495d10 BGSProcedureWanderExecState::HandleState123
// CI hash: 0x495d10 ?HandleState123@BGSProcedureWanderExecState@@QEAAXAEAVBGSProcessContext@@_N@Z
// Adapted bodies: none of this unit's own; through the included headers, AutoMemContext::AutoMemContext and ~AutoMemContext from momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 and the NiPoint3 members of momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 (both CC0-1.0), which stand in bscore/AutoMemContext.h and gamebryo/nimain/NiPoint3_f23b90.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:5789 resembles SetFlag (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_3_f2.cpp:487 resembles SetFlag (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#include "BGSProcedureWanderExecState_495d10.h"

// Sets or clears one of the bits that say how the actor gets about.
static inline void SetFlag(BSPathingActorAttributes& a_attributes, std::uint32_t a_flag, bool a_set)
{
    if (a_set) {
        a_attributes.data |= a_flag;
    } else {
        a_attributes.data &= ~a_flag;
    }
}

// Sends the actor on its way to the place it is to wander to, unless it is on its way already or is there.
void BGSProcedureWanderExecState::HandleState123(BGSProcessContext& a_context, bool a_rideHorse)
{
    constexpr std::uint32_t kPathingMemoryContext = 0x4E;
    constexpr std::uint8_t  kGoalKindPoint = 2;
    constexpr std::uint32_t kSwimmingBit = 0x20;  // guess: the function that sets it is taken for the test for swimming

    Actor* const actor = a_context.rParams.pActor;
    if (location && !actor->IsPathing() && !location->IsInSameSpaceAs(actor) && !BGSProcedureBase::MountOrDismountHorse(a_context, a_rideHorse)) {
        AutoMemContext memoryContext(kPathingMemoryContext);
        NiPoint3       goal = location->GetLocation();
        if (actor->actorValueOwner.GetActorValue(ActorValue::kWaterWalking) != 0.0f) {
            const float waterHeight = g_tes32303b8->GetWaterHeight(goal, nullptr);
            if (goal.z < waterHeight) {
                goal.z = waterHeight;
            }
        }
        pathRequest = new PathingRequest;
        actor->BuildRequest(pathRequest, goal, location->GetCell(), location->GetWorldSpace(), location->GetRadius(), nullptr);
        pathRequest->goal.SetGoalKind(kGoalKindPoint);
        SetFlag(pathRequest->actorAttributes, kSwimmingBit, actor->Function674540());
        if (actor->SetPathfindingGoal(pathRequest)) {
            delayTimer = Function41d990(actor->Function679c80());
        }
    }
}
