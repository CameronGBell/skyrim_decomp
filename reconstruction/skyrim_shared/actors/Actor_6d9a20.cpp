// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names; merged units).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6d9a20 Actor::Unk_15
// CI hash: 0x6d9a20 ?Unk_15@Actor@@UEAA_N_N@Z
// leftMagic, rightMagic, caster, magicEquipped, changes: GUESS(low)
// Adapted bodies: none
#include "Actor_6d9a20.h"

// A caster is interrupted when its hand is lowered.
inline void Actor::UpdateHandMagic(bool a_drawn, bool& a_leftMagic, bool& a_rightMagic)
{
    a_leftMagic = false;
    if (GetSelectedSpell(kLeftSlot)) {
        g_taskQueue3242650->Function669050(this, kLeftSlot, a_drawn, true);
        if (!a_drawn) {
            if (MagicCaster* caster = GetHandCaster(kLeftSlot)) {
                caster->InterruptCast(true);
            }
        }
        a_leftMagic = a_drawn;
    }

    a_rightMagic = false;
    if (GetSelectedSpell(kRightSlot)) {
        g_taskQueue3242650->Function669050(this, kRightSlot, a_drawn, true);
        if (!a_drawn) {
            if (MagicCaster* caster = GetHandCaster(kRightSlot)) {
                caster->InterruptCast(true);
            }
        }
        a_rightMagic = a_drawn;
    }
}

// Brings the actor's spells, animation variables and cached values in line with the weapons
// being drawn or put away, then stores the new weapon state.
bool Actor::Unk_15(bool a_drawn)
{
    bool leftMagic;
    bool rightMagic;
    UpdateHandMagic(a_drawn, leftMagic, rightMagic);

    static BSFixedStringCI magicEquipped(g_magicEquippedName191e010);
    SetGraphVariable(magicEquipped, leftMagic || rightMagic ? 1 : 0);
    SetGraphVariable(FixedStrings::GetSingleton()->iLeftHandEquipped,
        a_drawn ? currentProcess->GetEquippedLeftHand()->GetEquippedItemTypeId() : 0);
    SetGraphVariable(FixedStrings::GetSingleton()->iRightHandEquipped,
        a_drawn ? currentProcess->GetEquippedRightHand()->GetEquippedItemTypeId() : 0);

    if (this != g_player31df300 && a_drawn && GetWeapon(false)) {
        UnkD1(GetWeapon(false));
    }

    UpdateCachedValueData_1405ED420();
    if (InventoryChanges* changes = MakeInventoryChanges()) {
        changes->Function23e450();
    }
    return ActorState::Unk_15(a_drawn);
}
