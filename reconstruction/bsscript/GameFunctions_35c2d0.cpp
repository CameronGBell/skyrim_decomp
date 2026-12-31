// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling game-code names through Actor_a00040.h; the pinned image listing).
// Code origin: written from the pinned image listing; the steps of the equipping follow the merged Actor::EquipItem of Actor_a00040.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x35c2d0 GameFunctions::EquipItem
// CI hash: 0x35c2d0 ?EquipItem@GameFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: Actor::EquipItem of Actor_a00040.cpp (this project); BSString::Set of the included Actor_a00040.h (credits there)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140550000_6_f5.cpp:33 resembles BSString::~BSString (as the included Actor_a00040.h says; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00600000_o2.cpp:34356 resembles BSString::~BSString (as the included Actor_a00040.h says; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00bc0000_o2.cpp:14621 resembles BSString::c_str (as the included Actor_a00040.h says; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404e0000_5_o2.cpp:661 resembles BSString::c_str (as the included Actor_a00040.h says; not opened; nothing was adapted from it; CC0-1.0)
#include "GameFunctions_35c2d0.h"

// The console command that makes an actor equip an item, in the left hand if the parameters name it and else
// in the right one.
bool GameFunctions::EquipItem(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                              std::uint32_t& a_opcodeOffsetPtr)
{
    constexpr std::uint32_t kNoEquipSlot = 4;
    constexpr std::uint32_t kLeftHandSlot = 0;
    constexpr std::uint32_t kRightHandSlot = 1;
    constexpr std::uint32_t kExtraWorn = 0x16;
    constexpr std::uint32_t kExtraWornLeft = 0x17;

    TESForm*      item = nullptr;
    std::int32_t  preventRemovalParam = 0;
    std::uint32_t equipSlot = kNoEquipSlot;
    std::uint32_t silent = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &item, &preventRemovalParam, &equipSlot, &silent)) {
        return false;
    }

    // The reference is tested for null before the checked cast, although the cast also accepts null.
    if (a_thisObj) {
        Actor* const actor = dynamic_cast<Actor*>(a_thisObj);
        bool         preventRemoval = false;
        if (preventRemovalParam > 0) {
            preventRemoval = true;
        }
        if (item && actor) {
            InventoryChanges* const changes = actor->extraList.GetInventoryChanges();
            bool                    notWorn = true;
            std::int32_t            count = 1;
            if (changes) {
                InventoryEntryData* const entry = changes->Function23cb30(item, 0);
                if (entry) {
                    for (BSSimpleListNode* node = entry->extraLists; node && node->item; node = node->next) {
                        ExtraDataList* const extraList = node->item;
                        if (extraList->IsWorn(true, false)) {
                            if (equipSlot == kLeftHandSlot && !extraList->HasExtraData(kExtraWornLeft)) {
                                continue;
                            }
                            if (equipSlot == kRightHandSlot && !extraList->HasExtraData(kExtraWorn)) {
                                continue;
                            }
                            extraList->Function1604f0(preventRemoval);
                            notWorn = false;
                            break;
                        }
                    }
                    if (item->formType == TESForm::kAmmoForm) {
                        count = entry->GetCountDelta();
                    }
                    delete entry;
                } else {
                    changes->Function22c310(item, nullptr, count, nullptr);
                }
            }
            if (notWorn) {
                const BGSEquipSlot* const slot = equipSlot == kLeftHandSlot ? BGSDefaultObjectManager::GetLeftHandEquip()
                                                                           : BGSDefaultObjectManager::GetRightHandEquip();
                g_actorEquipManager31a42f8->EquipObject(actor, item, nullptr, count, slot, true, preventRemoval, true, false);
                if (actor == g_player3230778 && silent == 0) {
                    BSString          text;
                    const char* const wasEquipped = g_wasEquipped20abeb8;
                    text.Format(kFormat183e600, item->GetFullName(), wasEquipped);
                    ShowNotification991a30(text.c_str(), nullptr, true);
                    g_player3230778->Function7481c0();
                }
            }
        }
    }
    return true;
}
