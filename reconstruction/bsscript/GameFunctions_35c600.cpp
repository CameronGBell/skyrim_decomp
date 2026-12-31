// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling game-code names through Actor_a03560.h; the pinned image listing).
// Code origin: written from the pinned image listing with the adapted body listed under Adapted bodies; the actor, the form and the text come from Actor_a03560.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x35c600 GameFunctions::UnequipItem
// CI hash: 0x35c600 ?UnequipItem@GameFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: BSSimpleList::PushFront, from the merged skyrim_shared/inventory/InventoryEntryData_22a2c0.h (MIT); BSString::Set of the included Actor_a03560.h (credits there)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402f0000_c_o2_mnipoint3copy.cpp:251 resembles BSSimpleList::operatornew (as the merged InventoryEntryData_22a2c0.h says; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140550000_6_f5.cpp:33 resembles BSString::~BSString (as the included Actor_a03560.h says; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404e0000_5_o2.cpp:661 resembles BSString::c_str (as the included Actor_a03560.h says; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bssystem/filefinder.cpp:324 resembles BSSimpleList::operatornew (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:40647 resembles BSSimpleList::operatornew (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_o2.cpp:134 resembles BSSimpleList::operatornew (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140500000_6_o2.cpp:901 resembles BSSimpleList::PushFront (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#include "GameFunctions_35c600.h"

// The console command that takes an item off an actor. With an item, the worn stack is taken off the hand that the
// parameters name, the right one unless they name the left one. Without one, the mark that the item cannot be
// worn goes to the first extra data list of the inventory entry, which is made when the entry has none.
bool GameFunctions::UnequipItem(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                std::uint32_t& a_opcodeOffsetPtr)
{
    constexpr std::uint32_t kNoEquipSlot = 4;
    constexpr std::uint32_t kLeftHandSlot = 0;

    TESForm*      item = nullptr;
    std::int32_t  preventEquipParam = 0;
    std::uint32_t equipSlot = kNoEquipSlot;
    std::uint32_t silent = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &item, &preventEquipParam, &equipSlot, &silent)) {
        return false;
    }

    // The reference is tested for null before the checked cast, although the cast also accepts null.
    if (a_thisObj) {
        Actor* const actor = dynamic_cast<Actor*>(a_thisObj);
        bool         preventEquip = false;
        if (preventEquipParam > 0) {
            preventEquip = true;
        }
        if (item) {
            if (actor) {
                InventoryChanges* const changes = a_thisObj->GetInventoryChanges();
                if (changes) {
                    ExtraDataList* const worn = changes->FindEntry234260(item, nullptr, false);
                    if (worn) {
                        worn->Function1604f0(false);
                        const BGSEquipSlot* const slot = equipSlot == kLeftHandSlot ? BGSDefaultObjectManager::GetLeftHandEquip()
                                                                                    : BGSDefaultObjectManager::GetRightHandEquip();
                        ActorEquipManager::GetSingleton()->UnequipObject(actor, item, nullptr, 1, slot, true, preventEquip, true, false, nullptr);
                        if (actor == g_player3230778 && silent == 0) {
                            BSString          text;
                            const char* const wasUnequipped = g_wasUnequipped20abed0;
                            text.Format(kFormat183e600, item->GetFullName(), wasUnequipped);
                            ShowNotification991a30(text.c_str(), nullptr, true);
                            g_player3230778->Function7481c0();
                        }
                    }
                }
            }
        } else {
            InventoryChanges* const changes = a_thisObj->GetInventoryChanges();
            if (changes) {
                // NOTE: The item is null on this path.
                InventoryEntryData* const entry = changes->Function23cb30(item, 0);
                if (entry) {
                    if (entry->extraLists) {
                        ExtraDataList* extraList = entry->extraLists->item;
                        if (extraList) {
                            extraList->Function1604f0(preventEquip);
                        } else {
                            extraList = new ExtraDataList();
                            extraList->Function1604f0(preventEquip);
                            entry->extraLists->PushFront(extraList);
                        }
                    } else {
                        ExtraDataList* const extraList = new ExtraDataList();
                        extraList->Function1604f0(preventEquip);
                        entry->AddExtraList(extraList, true);
                    }
                    delete entry;
                }
            }
        }
    }
    return true;
}
