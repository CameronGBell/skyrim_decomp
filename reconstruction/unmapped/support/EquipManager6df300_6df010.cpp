// Source exposure: mixed (pinned listing; through unmapped/support/EquipManager6df300.h community, CrashLogger PDB and sibling names, as the label lines there record).
// Code origin: from the listing, following the merged unit EquipManager6df300_6df300.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6df010 EquipManager6df300::RemoveSpell
// 0x6df550 EquipManager6df300::RemoveShout
// CI hash: 0x6df010 ?RemoveSpell@EquipManager6df300@@QEAAXPEAUActor6df300@@PEAVTESForm@@AEAPEAVBGSEquipSlot@@@Z
// CI hash: 0x6df550 ?RemoveShout@EquipManager6df300@@QEAAXPEAUActor6df300@@PEAVTESForm@@AEAPEAVBGSEquipSlot@@@Z
// Adapted bodies: dual wield and slot checks as in merged EquipManager6df300_6df300.
#include "EquipManager6df300_6df010.h"

// Unequips the spell and clears the selection that belongs to its slot. When restoreHands is set and the player
// freed both hands, the two remembered hand items are equipped again.
void EquipManager6df300::RemoveSpell(Actor6df300* actor, TESForm* form, BGSEquipSlot*& usedSlot)
{
    if (actor == g_player31df300 && actor->attackState >= kAttackStateLimit &&
        (form->formType == kWeapon || form->formType == kAmmo)) {
        actor->Function6c8830();
    }
    auto* type = FindEquipType1d7310(form);
    BGSEquipSlot* slot = type ? type->Slot04() : nullptr;
    bool both = false;
    if (slot) {
        const auto flags = static_cast<std::uint8_t>(actor->race->raceFlags >> kCanDualWield);
        if ((flags & 1) &&
             (slot == Function38fa30() || slot == Function38fa40()) &&
             form->formType == kWeapon && usedSlot) {
            slot = usedSlot;
        } else if (!(slot->flags & 1) && slot->parentSlots.size > 0 && usedSlot) {
            slot = usedSlot;
        } else {
            usedSlot = slot;
        }
        if (actor->currentProcess) {
            actor->currentProcess->Function6eb260(form, slot);
        }
        if (BGSEquipSlot::IsHandEquipSlot(slot)) {
            actor->Function67e8d0(slot);
            if (!g_slotBeingReplaced_tls_0x680) {
                actor->UpdateHands(actor->IsWeaponDrawn() || actor->IsWeaponDrawing());
                if (slot->ContainsSlot(Function38fa30()) && slot->ContainsSlot(Function38fa40()) &&
                    actor == g_player31df300) {
                    both = true;
                }
            }
        }
    }

    // NOTE: original tests the actor here, but calls through it at the end without a test.
    if (actor && usedSlot) {
        if (usedSlot->ContainsSlot(Function38fa30())) {
            actor->RevertSelectedSpell(0, nullptr);
        } else if (usedSlot->ContainsSlot(Function38fa40())) {
            actor->RevertSelectedSpell(1, nullptr);
        } else if (usedSlot->ContainsSlot(Function38fa60())) {
            actor->SetSelectedPower(nullptr);
        }
        if (!g_slotBeingReplaced_tls_0x680 && actor == g_player31df300) {
            PlaySound(g_magicUnselectSound191e218);
        }
    }
    if (restoreHands && both) {
        TESForm* left = g_hands3230778->Function778d60(0);
        TESForm* right = g_hands3230778->Function778d60(1);
        g_hands3230778->RememberHandItem778cd0(0, nullptr);
        g_hands3230778->RememberHandItem778cd0(1, nullptr);
        Function6dd7b0(actor, left, Function38fa30());
        Function6dd7b0(actor, right, Function38fa40());
    }
    actor->Function6c9110();
}

// Unequips the shout and clears the selected power. When restoreHands is set and the player freed both hands,
// the two remembered hand items are equipped again.
void EquipManager6df300::RemoveShout(Actor6df300* actor, TESForm* form, BGSEquipSlot*& usedSlot)
{
    if (actor == g_player31df300 && actor->attackState >= kAttackStateLimit &&
        (form->formType == kWeapon || form->formType == kAmmo)) {
        actor->Function6c8830();
    }
    auto* type = FindEquipType1d7310(form);
    BGSEquipSlot* slot = type ? type->Slot04() : nullptr;
    bool both = false;
    if (slot) {
        const auto flags = static_cast<std::uint8_t>(actor->race->raceFlags >> kCanDualWield);
        if ((flags & 1) &&
             (slot == Function38fa30() || slot == Function38fa40()) &&
             form->formType == kWeapon && usedSlot) {
            slot = usedSlot;
        } else if (!(slot->flags & 1) && slot->parentSlots.size > 0 && usedSlot) {
            slot = usedSlot;
        } else {
            usedSlot = slot;
        }
        if (actor->currentProcess) {
            actor->currentProcess->Function6eb260(form, slot);
        }
        if (BGSEquipSlot::IsHandEquipSlot(slot)) {
            actor->Function67e8d0(slot);
            if (!g_slotBeingReplaced_tls_0x680) {
                actor->UpdateHands(actor->IsWeaponDrawn() || actor->IsWeaponDrawing());
                if (slot->ContainsSlot(Function38fa30()) && slot->ContainsSlot(Function38fa40()) &&
                    actor == g_player31df300) {
                    both = true;
                }
            }
        }
    }

    // NOTE: original tests the actor here, but calls through it at the end without a test.
    if (actor) {
        actor->SetSelectedPower(nullptr);
        if (!g_slotBeingReplaced_tls_0x680 && actor == g_player31df300) {
            PlaySound(g_magicUnselectSound191e218);
        }
    }
    if (restoreHands && both) {
        TESForm* left = g_hands3230778->Function778d60(0);
        TESForm* right = g_hands3230778->Function778d60(1);
        g_hands3230778->RememberHandItem778cd0(0, nullptr);
        g_hands3230778->RememberHandItem778cd0(1, nullptr);
        Function6dd7b0(actor, left, Function38fa30());
        Function6dd7b0(actor, right, Function38fa40());
    }
    actor->Function6c9110();
}
