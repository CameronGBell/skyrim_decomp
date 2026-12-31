// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling game-code names through bscore/BSStringT_10d710.h; the pinned image listing).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa00040 Actor::EquipItem
// CI hash: 0xa00040 ?EquipItem@Actor@@SAXPEAVIVirtualMachine@BSScript@@IPEAV1@PEAVTESForm@@_N3@Z
// Adapted bodies: BSString::Set, from BSStringT::Set in the merged bscore/BSStringT_10d710.h (MIT)
#include "Actor_a00040.h"

// Papyrus native Actor.EquipItem: equips an item, adding one to the inventory when the actor has none. An item that is
// already worn only gets its removal setting updated. The player is told about the change unless it is silent.
void Actor::EquipItem(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self, TESForm* a_item, bool a_preventRemoval, bool a_silent)
{
    if (a_item) {
        if (a_item->IsBoundObject()) {
            InventoryChanges* const changes = a_self->extraList.GetInventoryChanges();
            bool                    notWorn = true;
            std::int32_t            count = 1;
            if (changes) {
                InventoryEntryData* const entry = changes->Function23cb30(a_item, 0);
                if (entry) {
                    for (BSSimpleListNode* node = entry->extraLists; node && node->item && notWorn; node = node->next) {
                        ExtraDataList* const extraList = node->item;
                        if (extraList->IsWorn(true, false)) {
                            extraList->Function1604f0(a_preventRemoval);
                            notWorn = false;
                        }
                    }
                    if (a_item->formType == TESForm::kAmmoForm) {
                        count = entry->GetCountDelta();
                    }
                    delete entry;
                } else {
                    changes->Function22c310(a_item, nullptr, count, nullptr);
                }
            }
            if (notWorn) {
                g_actorEquipManager31a42f8->EquipObject(a_self, a_item, nullptr, count, nullptr, true, a_preventRemoval, !a_silent, false);
                if (a_self == g_actor31df300 && !a_silent) {
                    BSString          text;
                    const char* const wasEquipped = g_wasEquipped20abeb8;
                    text.Format(kFormat183e600, a_item->GetFullName(), wasEquipped);
                    ShowNotification991a30(text.c_str(), nullptr, true);
                    g_player3230778->Function7481c0();
                }
            }
        } else {
            WritePapyrusLog(a_item, kNo3dText19952f0, a_vm, a_stackId, kErrorSeverity);
        }
    } else {
        a_vm->TraceStack(kNoItemText1995318, a_stackId, kErrorSeverity);
    }
}
