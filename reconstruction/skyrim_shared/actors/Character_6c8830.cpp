// CI hash: 0x6c8830 ?StopAttack6c8830@Character@@QEAAXXZ
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations; the merged bsscript/Actor_6b6cb0.h for the action classes; the sources of the included shared header).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6c8830 Character::StopAttack6c8830
// Draft: published near miss drafts/sse-steam-1-7-104/6c8830.cpp of this project, finished here
// Adapted bodies: none in this file
#include "Character_6c8830.h"

// The kind of action the stop is run as.
constexpr std::uint32_t kStopActionKind = 1;

// Ends the attack state of the character. A drawn bow is lowered (the player's controls are told to interrupt) and, when
// the equipped weapon is a bow or crossbow, its arrow is put away; any other attack runs an idle action with the stop event.
void Character::StopAttack6c8830()
{
    if (!currentProcess) {
        return;
    }
    switch (GetAttackState()) {
    case ATTACK_STATE_ENUM::kNone:
        break;
    case ATTACK_STATE_ENUM::kBowAttached:
    case ATTACK_STATE_ENUM::kBowDrawn: {
        if (this == g_actor31df300) {
            g_playerControls31a5698->RequestAction(kActionRightInterrupt, kRequestActionMode);
        }
        SetAttackState(ATTACK_STATE_ENUM::kNone);
        InventoryEntryData* weapon = GetRightWeapon6c8830(currentProcess);
        if (weapon && weapon->object && IsBowType6c8830(static_cast<const TESObjectWEAP*>(weapon->object))) {
            DetachArrow(GetBiped1(false));
        }
        break;
    }
    default: {
        static const BSFixedStringCI stopEvent(Text_191d488);
        TESActionData action(kStopActionKind, this, static_cast<BGSAction*>(BGSDefaultObjectManager::GetDefaultObject(kActionIdle)), nullptr);
        action.animEvent.Copy(stopEvent);
        action.Process();
        SetAttackState(ATTACK_STATE_ENUM::kNone);
        break;
    }
    }
}
