// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; the public Fallout 4 and FNV sibling decompilations (read for provenance check, see Adapted bodies); run-time type information; merged units).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// kDialogueMemoryContext, memoryContext, isRunOnce, endTarget, package, dialogue, speakerHandle, targetHandle, speaker, target, running: GUESS(low)
// 0x68f730 Actor::EndDialogue
// CI hash: 0x68f730 ?EndDialogue@Actor@@UEAAXXZ
// Adapted bodies: Actor::EndDialogue is declared as close to the two sibling bodies of the same function below. They were read for
// the provenance check after the body was written, which did not change it; whether they were read while drafting is not recorded.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_4_o2.cpp:342 (Actor::EndDialogue, CC0-1.0): the choice of the package and the branch without a dialogue package have the same shape
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:74152 (Actor::EndDialogue, CC0-1.0): the same steps for the speaker and then for the target
#include "Actor_68f730.h"

// The memory context of an actor's process update.
static constexpr std::uint32_t kDialogueMemoryContext = 0x75;

// Ends the conversation the actor is in, for the one who started it and for the one spoken to. Both stop looking at each
// other and drop the dialogue package. An actor without such a package only lets go of the head it was looking at.
void Actor::EndDialogue()
{
    AutoMemContext memoryContext(kDialogueMemoryContext);
    if (!currentProcess) {
        return;
    }

    bool        isRunOnce = true;
    bool        endTarget = true;
    TESPackage* package = currentProcess->GetRunOncePackage();
    if (!package || !package->IsDialogue()) {
        isRunOnce = false;
        package = currentProcess->package;
    }

    if (package && package->IsDialogue()) {
        if (package == g_player3230778->closestConversation) {
            g_player3230778->closestConversation = nullptr;
        }

        const DialoguePackage* const dialogue = static_cast<DialoguePackage*>(package);
        const ActorHandle            speakerHandle = dialogue->GetActorStartedConversation();
        const ActorHandle            targetHandle = dialogue->GetTargetOfConversation();
        const ActorPtr18ff80         speaker(speakerHandle);
        const ActorPtr18ff80         target(targetHandle);

        // The one spoken to may already be busy with another conversation.
        if (speaker.get() != target.get() && isRunOnce && target &&
            (!target->currentProcess || target->currentProcess->GetRunOncePackage() != package)) {
            endTarget = false;
        }

        if (speaker && speaker->currentProcess) {
            speaker->currentProcess->ClearDialogueHeadtrackTarget(true);
            speaker->currentProcess->SetDefaultHeadtrackTarget(target.get());
            speaker->LeaveRandomScene();
            speaker->updateTargetTimer = 1.0f;
            speaker->currentProcess->ClearLipAnim(this);
            speaker->currentProcess->Function6f51e0(0);
            speaker->currentProcess->StopCurrentIdle(this, false);
            if (isRunOnce) {
                speaker->currentProcess->ClearRunOncePackage(speaker.get());
            } else {
                speaker->currentProcess->RestorePackage(speaker.get());
            }
        }

        if (endTarget && target && speaker.get() != target.get() && target.get() != g_player3230778 && target->currentProcess) {
            target->currentProcess->ClearDialogueHeadtrackTarget(true);
            target->currentProcess->Function6f51e0(0);
            target->currentProcess->StopCurrentIdle(this, false);
            target->LeaveRandomScene();
            if (isRunOnce) {
                const TESPackage* const running = target->GetCurrentPackage();
                if (running == package) {
                    target->currentProcess->ClearRunOncePackage(target.get());
                }
            } else {
                const TESPackage* const running = target->currentProcess->GetRunOncePackage();
                if (target->IsInDialogue() || (running && !running->GetDialogueDoNotControlTarget())) {
                    if (running && running->IsDialogue()) {
                        target->currentProcess->ClearRunOncePackage(target.get());
                    } else {
                        target->currentProcess->RestorePackage(target.get());
                    }
                }
            }
        }
    } else {
        ClearDialogueHeadtrack();
    }
}
