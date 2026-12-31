// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling game-code names through bscore/BSStringT_10d710.h; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa03560 Actor::UnequipItem
// CI hash: 0xa03560 ?UnequipItem@Actor@@SAXPEAVIVirtualMachine@BSScript@@IPEAV1@PEAVTESForm@@_N3@Z
// Adapted bodies: BSString::Set, from BSStringT::Set in the merged bscore/BSStringT_10d710.h (MIT)
#include "Actor_a03560.h"

// Papyrus native Actor.UnequipItem: takes an item off the actor, first where it is worn normally and then in the left
// hand, and lifts its removal setting. The player is told about each change unless it is silent.
void Actor::UnequipItem(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, TESForm* a_item, bool a_preventEquip, bool a_silent)
{
    if (a_item) {
        InventoryChanges* const changes = a_self->GetInventoryChanges();
        if (changes) {
            if (a_item->IsBoundObject()) {
                ExtraDataList* const worn = changes->FindEntry234260(a_item, nullptr, false);
                if (worn) {
                    worn->Function1604f0(false);
                    ActorEquipManager::GetSingleton()->UnequipObject(a_self, a_item, nullptr, 1, nullptr, true, a_preventEquip, true, false, nullptr);
                    if (a_self == g_actor31df300 && !a_silent) {
                        BSString          text;
                        const char* const wasUnequipped = g_wasUnequipped20abed0;
                        text.Format(kFormat183e600, a_item->GetFullName(), wasUnequipped);
                        ShowNotification991a30(text.c_str(), nullptr, true);
                        g_player3230778->Function7481c0();
                    }
                }

                ExtraDataList* const wornLeft = changes->FindEntry234260(a_item, nullptr, true);
                if (wornLeft) {
                    wornLeft->Function1604f0(false);
                    ActorEquipManager::GetSingleton()->UnequipObject(a_self, a_item, nullptr, 1, BGSDefaultObjectManager::GetLeftHandEquip(), true, a_preventEquip, true, false, nullptr);
                    if (a_self == g_actor31df300 && !a_silent) {
                        BSString          text;
                        const char* const wasUnequipped = g_wasUnequipped20abed0;
                        text.Format(kFormat183e600, a_item->GetFullName(), wasUnequipped);
                        ShowNotification991a30(text.c_str(), nullptr, true);
                        g_player3230778->Function7481c0();
                    }
                }
            } else {
                WritePapyrusLog(a_item, kNo3dText1995e68, a_vm, a_stackId, kErrorSeverity);
            }
        } else {
            WritePapyrusLog(a_self, kNoInventoryText1995400, a_vm, a_stackId, kErrorSeverity);
        }
    } else {
        a_vm->TraceStack(kNoItemText1995e90, a_stackId, kErrorSeverity);
    }
}
