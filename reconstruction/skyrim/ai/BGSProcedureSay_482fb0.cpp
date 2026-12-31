// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; community headers; names in merged units of this repository; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: BGSProcedureSay::Process and the inline helpers of the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x482fb0 BGSProcedureSay::Process
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406f0000_d_f4.cpp:7
// Adapted bodies: BGSProcedureSay::Process and BGSProcedureSay::BoolParam, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// actor, process, state, data, target, targetData, context, targetActor, dispositionFailure, info, topic, wait, track, forceSubtitle, targetProcess, item: GUESS(low); names chosen here
#include "BGSProcedureSay_482fb0.h"

// Has the actor say the package's topic to the target: an actor that can greet does so through its process, any
// other speaker runs the answer at once. The procedure ends right away unless it is to wait for the line, and
// else once the actor's extra data holds no topic and no line any more.
void BGSProcedureSay::Process(BGSProcessContext& a_context) const
{
    Actor* actor = a_context.rParams.pActor;
    ActorProcess* process = actor->currentProcess;
    if (!process) {
        return;
    }

    BGSProcedureSayExecState& state = static_cast<BGSProcedureSayExecState&>(a_context.rExecState);
    if (state.started) {
        if (!actor->extraList.Function16e090() && !actor->extraList.Function16e0c0()) {
            a_context.SetNodeSucceeded();
        }
    } else {
        BGSPackageDataTopic* data = parameters.GetParamAs<BGSPackageDataTopic>(0, a_context.rParams.pDataList);
        if (!data) {
            return;
        }

        NiPointer<TESObjectREFR> target;
        IAITarget* targetData = parameters.GetParamAs<IAITarget>(1, a_context.rParams.pDataList);
        AITargetContext context(*actor, a_context.rParams.pQuest);
        if (targetData) {
            BSPointerHandleManagerInterface<TESObjectREFR>::GetSmartPointer(targetData->GetRefOrContainer(context), target);
        }
        Actor* targetActor;
        if (target) {
            targetActor = target->AsActor();
        } else {
            targetActor = nullptr;
        }

        bool dispositionFailure;
        TESTopicInfo* info = data->Function454530(actor, target.get(), dispositionFailure);
        if (!info) {
            return;
        }

        TESTopic* topic = info->parentTopic;
        const bool wait = BoolParam(a_context, 2, true);
        const bool track = BoolParam(a_context, 3, true);
        const bool forceSubtitle = BoolParam(a_context, 4, false);
        state.started = true;
        actor->PauseCurrentDialogue();
        if (!actor->IsDead(true)) {
            process->ClearLipAnim(actor);
            Function6f3e70(process);
            // NOTE: original turns the look in the same two calls for the target and for the speaker.
            if (actor->GetCurrentProcessType() == 0) {
                if (targetActor && track) {
                    ActorProcess* targetProcess = targetActor->currentProcess;
                    targetProcess->Function6fe7c0(false);
                    targetProcess->Function6fe6b0(actor);
                    targetActor->dialogueItemTarget = GetStoredHandle(actor);
                }
                process->Function6fe7c0(false);
                if (target) {
                    process->Function6fe6b0(target.get());
                }
            }
            if (CanGreet(actor)) {
                if (targetActor) {
                    actor->dialogueItemTarget = targetActor->GetActorHandle();
                }
                process->ProcessGreet(actor, topic, info, forceSubtitle, false, true, true);
            } else if (DialogueItem* item = topic->CreateDialogueItem(actor, target.get(), info, nullptr, nullptr)) {
                RunAtOnce(item);
            }
        }
        if (!wait) {
            a_context.SetNodeSucceeded();
        }
    }
}
