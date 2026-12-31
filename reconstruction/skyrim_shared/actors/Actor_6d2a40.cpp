// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling names; names from a Fallout 4 symbol file through merged units; merged units).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6d2a40 Actor::StopInteractingQuick
// CI hash: 0x6d2a40 ?StopInteractingQuick@Actor@@QEAAX_N@Z
// Adapted bodies: GetLeavingState follows the merged skyrim/ai/RefrInteraction_78cce0.cpp, GetDefaultObjectManager and GetDefaultAction the merged skyrim/ai/ActorProcess_6f31a0.cpp and its header; the inline bodies are named in the header
// interaction, exit, clips, offset, rotation, furnitureHandle, furniture, state, actionData, manager: GUESS(low)
#include "Actor_6d2a40.h"

// The priority the action is given.
constexpr std::uint32_t kActionKind = 2;

// The one default object manager, which is built on first use.
inline BGSDefaultObjectManager* GetDefaultObjectManager()
{
    static BGSDefaultObjectManager manager;
    return &manager;
}

// The action kept at an index of the default objects, or null while that entry is not set up.
inline BGSAction* GetDefaultAction(DEFAULT_OBJECT a_index)
{
    const BGSDefaultObjectManager* const manager = GetDefaultObjectManager();
    return manager->objectInit[a_index] ? static_cast<BGSAction*>(manager->objects[a_index]) : nullptr;
}

// The state in which an actor gets up from what it does.
inline SIT_SLEEP_STATE GetLeavingState(SIT_SLEEP_STATE a_state)
{
    switch (a_state) {
    case SIT_SLEEP_STATE::kWantToSit:
    case SIT_SLEEP_STATE::kWaitingForSitAnim:
    case SIT_SLEEP_STATE::kIsSitting:
    case SIT_SLEEP_STATE::kWantToStand:
        return SIT_SLEEP_STATE::kWantToStand;
    case SIT_SLEEP_STATE::kWantToSleep:
    case SIT_SLEEP_STATE::kWaitingForSleepAnim:
    case SIT_SLEEP_STATE::kIsSleeping:
    case SIT_SLEEP_STATE::kWantToWake:
        return SIT_SLEEP_STATE::kWantToWake;
    default:
        return a_state;
    }
}

// Has the actor leave its furniture or mount without the usual animation. With a_unk02 the actor also moves to where that
// animation would have taken it, and is back to standing when the function returns.
void Actor::StopInteractingQuick(bool a_unk02)
{
    boolFlags |= kUnk8;
    if (!currentProcess) {
        return;
    }

    if (extraList.HasType(ExtraDataList::kInteraction)) {
        const INTERACTION_EXIT           exit = a_unk02 ? INTERACTION_EXIT::kInstant : INTERACTION_EXIT::kQuick;
        BSTSmartPointer<RefrInteraction> interaction;
        if (GetMountInteraction(interaction)) {
            RefrInteraction::EndInteraction(interaction, exit);
        }
        return;
    }

    if (a_unk02) {
        BSScrapArray<AnimationSystemUtils::UtilsClipData> clips;

        NiPoint3 offset(0.0f, 0.0f, 0.0f);
        if (Function7d9cd0(this, kActionInteractionExitQuick, clips) && Function5485a0(clips, offset)) {
            offset *= GetScale();
            NiMatrix3 rotation;
            GetRotationMatrix(rotation);
            offset = rotation * offset;
            offset += data.location;
            SetPosition(offset, true);
        }
    }

    const ObjectRefHandle furnitureHandle = currentProcess->Function725300();
    const BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> furniture(furnitureHandle);
    SIT_SLEEP_STATE state = GetSitSleepState();
    if (furniture && state != SIT_SLEEP_STATE::kNormal) {
        if (this == g_player31df300 && a_unk02 && (state == SIT_SLEEP_STATE::kIsSitting || state == SIT_SLEEP_STATE::kIsSleeping)) {
            g_controlMap31a5690->LoadStoredControls();
            g_playerCamera31a5478->Function8f9710(false);
        }

        state = GetLeavingState(state);
        currentProcess->Function7246a0(this, state, ObjectRefHandle(g_invalidHandle219e55c), -1);
        currentProcess->Function725b00(!a_unk02);
        currentProcess->Function725b40(a_unk02);
        TESActionData actionData(kActionKind, this, GetDefaultAction(kActionInteractionExitQuick), furniture.get());
        actionData.Process();
        currentProcess->Function725b00(false);
        currentProcess->Function725b40(false);
        if (a_unk02) {
            currentProcess->Function7246a0(this, SIT_SLEEP_STATE::kNormal, ObjectRefHandle(g_invalidHandle219e55c), -1);
            currentProcess->Function6ff400(0);
            Function68f290(false);
        }
    } else {
        currentProcess->Function7246a0(this, SIT_SLEEP_STATE::kNormal, ObjectRefHandle(g_invalidHandle219e55c), -1);
    }

    if (a_unk02 || state == SIT_SLEEP_STATE::kNormal) {
        currentProcess->ClearFurniture(this);
    }
}
