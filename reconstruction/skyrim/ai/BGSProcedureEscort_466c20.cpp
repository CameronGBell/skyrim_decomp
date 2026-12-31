// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; names in merged units of this repository; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: BGSProcedureEscort::InitFollowers and the inline helpers of the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x466c20 BGSProcedureEscort::InitFollowers
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_f_o2.cpp:8
// Adapted bodies: BGSProcedureEscort::InitFollowers and ActorHandleArray::Find, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// leader, state, process, running, execState, target, count, minData, minRadius, maxData, maxRadius, remaining, preferred, context, context2, list, iter, end, targetHandle, followerRef, follower, destination, ride, kRadiusMargin, ReferencePointer: GUESS(low); names chosen here
#include "BGSProcedureEscort_466c20.h"

// How much wider than the place's own radius the outer distance is when the package gives none.
constexpr float kRadiusMargin = 100.0f;

// Holds a reference found by its handle for as long as it is looked at.
using ReferencePointer = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// Fills the list of escorted actors from the package's target, which is either a list of objects or one
// reference, and gives each new follower its orders.
void BGSProcedureEscort::InitFollowers(BGSProcessContext& a_context) const
{
    Actor* leader = a_context.rParams.pActor;
    if (leader->GetProcessLevel() <= 1) {
        const std::uint32_t state = leader->GetSitSleepState();
        if (leader->IsInSittingSleepingState(false)) {
            leader->InitiateGetUpPackage();
        } else if (state) {
            return;
        }
    } else {
        leader->SetSitSleepState(0);
    }

    ActorProcess* process = leader->currentProcess;
    if (!process) {
        return;
    }
    TESPackage* running = process->GetPackageThatIsRunning();
    BGSProcedureEscortExecState* execState = static_cast<BGSProcedureEscortExecState*>(&a_context.rExecState);
    IAITarget* target = parameters.GetParamAs<IAITarget>(0, a_context.rParams.pDataList);
    BGSPackageDataInt* count = parameters.GetParamAs<BGSPackageDataInt>(1, a_context.rParams.pDataList);
    BGSPackageDataFloat* minData = parameters.GetParamAs<BGSPackageDataFloat>(4, a_context.rParams.pDataList);
    const float minRadius = minData ? minData->fValue : execState->pDestination->GetAllowedRadius();
    BGSPackageDataFloat* maxData = parameters.GetParamAs<BGSPackageDataFloat>(5, a_context.rParams.pDataList);
    const float maxRadius = maxData ? maxData->fValue : execState->pDestination->GetAllowedRadius() + kRadiusMargin;
    std::int32_t remaining = (count ? count->iValue : 1) - execState->EscortedActorsA.size;
    BSPointerHandle<TESObjectREFR> preferred;
    preferred.handle = g_invalidHandle219e55c;
    AITargetContext context(*leader, a_context.rParams.pQuest);
    ObjectListIterInterface* list = target->GetIterInterface();
    if (list) {
        ObjectListIterInterface::Iterator iter = list->Begin();
        ObjectListIterInterface::ConstIterator end = list->End();
        for (; iter.pItem != end.pItem && remaining > 0; ++iter.pItem) {
            BSPointerHandle<TESObjectREFR> targetHandle = iter.pItem->GetRefOrContainer(context);
            ReferencePointer followerRef(targetHandle);
            if (followerRef) {
                Actor* follower = followerRef->AsActor();
                if (follower && !follower->IsDisabled() && !follower->IsDeleted() && follower != leader &&
                    execState->EscortedActorsA.Find(targetHandle) == ActorHandleArray::kNotFound) {
                    Function467e70(execState->EscortedActorsA, follower->GetActorHandle());
                    --remaining;
                    if (followerRef.get() == g_player3230778) {
                        preferred = targetHandle;
                        process->SetEscortingPlayer(true);
                    } else {
                        IPackageDataAIWorldLocationHandle* destination =
                            parameters.GetParamAs<IPackageDataAIWorldLocationHandle>(2, a_context.rParams.pDataList);
                        BGSPackageDataBool* ride = parameters.GetParamAs<BGSPackageDataBool>(6, a_context.rParams.pDataList);
                        sub_1404055A0(follower, leader, destination, running, minRadius, maxRadius, ride ? ride->GetValue() : false);
                        // NOTE: original records the player's handle, or else the first follower's; it only decides its own next value.
                        if (preferred.handle == g_invalidHandle219e55c) {
                            preferred = targetHandle;
                        }
                    }
                }
            }
        }
    } else {
        // NOTE: original builds a second context from the same values for the single reference.
        AITargetContext context2(*leader, a_context.rParams.pQuest);
        BSPointerHandle<TESObjectREFR> targetHandle = target->GetRefOrContainer(context2);
        ReferencePointer followerRef(targetHandle);
        Actor* follower = followerRef ? followerRef->AsActor() : nullptr;
        if (follower) {
            Function467e70(execState->EscortedActorsA, follower->GetActorHandle());
            process->SetTarget(leader, BSPointerHandle<Actor>{ targetHandle.handle });
            if (follower == g_actor31df300) {
                process->SetEscortingPlayer(true);
            }
        }
    }
}
