// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6a92a0 Actor::Function6a92a0
// CI hash: 0x6a92a0 ?Function6a92a0@Actor@@QEAA?AW4MovementMessageResult@@AEBVMovementMessageFreezeDirection@@@Z
// Adapted bodies: the inline bodies named in the header
// cyclicFreeze, cyclicCrossBlend, action, actionData: GUESS(low)
#include "Actor_6a92a0.h"

// Handles the message that holds the actor's direction: starts or stops its movement, or sends its idle action
// with the animation event of the wanted hold. The process remembers whether the actor is frozen.
MovementMessageResult Actor::Function6a92a0(const MovementMessageFreezeDirection& a_message)
{
    static BSFixedStringCI cyclicFreeze(kCyclicFreezeName);
    static BSFixedStringCI cyclicCrossBlend(kCyclicCrossBlendName);

    if (a_message.eFreeze == FreezeMode::kMoveStop) {
        BGSAction*    action = static_cast<BGSAction*>(BGSDefaultObjectManager::GetSingleton()->GetObject(BGSDefaultObjectManager::kActionMoveStop));
        TESActionData actionData(ActionInput::ACTIONPRIORITY_2, this, action, nullptr);
        actionData.Process();
        if (currentProcess) {
            currentProcess->Function7013c0(false);
        }
    } else if (a_message.eFreeze == FreezeMode::kMoveStart) {
        BGSAction*    action = static_cast<BGSAction*>(BGSDefaultObjectManager::GetSingleton()->GetObject(BGSDefaultObjectManager::kActionMoveStart));
        TESActionData actionData(ActionInput::ACTIONPRIORITY_2, this, action, nullptr);
        actionData.Process();
    } else if (a_message.eFreeze != FreezeMode::kNone) {
        BGSAction*    action = static_cast<BGSAction*>(BGSDefaultObjectManager::GetSingleton()->GetObject(BGSDefaultObjectManager::kActionIdle));
        TESActionData actionData(ActionInput::ACTIONPRIORITY_2, this, action, nullptr);
        if (a_message.eFreeze == FreezeMode::kCyclicFreeze || a_message.eFreeze == FreezeMode::kCyclicFreezeOnly) {
            actionData.animEvent.Copy(cyclicFreeze);
            actionData.Process();
            if (a_message.eFreeze == FreezeMode::kCyclicFreeze && currentProcess) {
                currentProcess->Function7013c0(true);
            }
        } else {
            actionData.animEvent.Copy(cyclicCrossBlend);
            actionData.Process();
            if (currentProcess) {
                currentProcess->Function7013c0(false);
            }
        }
    }
    return MovementMessageResult::kHandled;
}
