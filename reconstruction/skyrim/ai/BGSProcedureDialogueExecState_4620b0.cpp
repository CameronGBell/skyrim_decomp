// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the member names follow the cited sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_8_f4.cpp:141
// 0x4620b0 BGSProcedureDialogueExecState::ProcessHigh
// Adapted bodies: none.
#include "BGSProcedureDialogueExecState_4620b0.h"

using DialogueActorPointer = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

// Picks the line the speaker greets the player with and opens the dialogue once the speaker can be seen.
inline void BGSProcedureDialogueExecState::GreetPlayer(Actor* a_actor, BGSProcessContext& a_context)
{
    constexpr std::int32_t kPlayerGreetingSubtype = 0x4F;

    bool found = false;
    a_actor->currentProcess->SetTalkingToPlayer(true);
    TESTopicInfo* info = nullptr;
    if (!topicData.IsSubtype(kPlayerGreetingSubtype)) {
        info = topicData.GetTopicInfo(a_actor, g_player3230778, found);
    }
    a_actor->currentProcess->SetTalkingToPlayer(false);
    if (!a_actor->IsForcedToGreetPlayer()) {
        a_actor->EndDialogue();
        if (!(a_actor->currentProcess->GetEssentialDownTimer() > 0.0f) && g_player3230778->Function74c380() && a_actor->loadedData) {
            if (!a_actor->Get3D2()->AsFadeNode() || IsFadingIn(a_actor->Get3D2()->AsFadeNode())) {
                if (!a_actor->IsGhost()) {
                    return;
                }
            }
            bCompleted = true;
            a_context.SetNodeSucceeded();
            a_actor->SetDialogueWithPlayer(true, true, info);
        }
    }
}

// Runs one step of a dialogue near the player. Between two actors it waits until the time for the line is over or one of
// them is gone; with the player it starts the dialogue menu once the speaker can be seen.
void BGSProcedureDialogueExecState::ProcessHigh(BGSProcessContext& arContext)
{
    Actor* const actor = arContext.rParams.GetActor();
    if (!actor->currentProcess) {
        return;
    }
    if (bCompleted) {
        arContext.SetNodeSucceeded();
        return;
    }
    if (hInitiatingActor.handle == g_playerHandle3230774.handle || hTargetActor.handle == g_playerHandle3230774.handle) {
        GreetPlayer(actor, arContext);
        return;
    }

    bool finished = false;
    if (fEventWaitTimer < 0.0f) {
        finished = true;
    } else {
        const DialogueActorPointer initiatingActor(hInitiatingActor);
        const DialogueActorPointer targetActor(hTargetActor);
        if (initiatingActor && targetActor) {
            if (!actor->GetCurrentScene()) {
                fEventWaitTimer -= arContext.rParams.fDeltaTime;
            }
        } else {
            finished = true;
        }
    }
    if (finished) {
        bCompleted = true;
        actor->EndDialogue();
        arContext.SetNodeSucceeded();
    }
}
