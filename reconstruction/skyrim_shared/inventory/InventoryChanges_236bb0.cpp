// Source exposure: mixed (community declarations; CrashLogger PDB names, sibling sources and the 2013 map symbol names (HasLeveledItem), through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x236bb0 InventoryChanges::Function236bb0
// CI hash: 0x236bb0 ?Function236bb0@InventoryChanges@@QEAAPEAVInventoryEntryData@@H_N00@Z
// Adapted bodies: AutoMemContext::AutoMemContext and AutoMemContext::~AutoMemContext (bscore/AutoMemContext.h, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402f0000_c_o2_mnipoint3copy.cpp:251 resembles BSSimpleList::operatornew (through skyrim_shared/inventory/InventoryEntryData_22a2c0.h; not opened; nothing was adapted from it; CC0-1.0)
#include "InventoryChanges_236bb0.h"

// True when one of the lists marks its item as one from a leveled list.
static inline bool HasLeveledList(const BSSimpleList<ExtraDataList*>* a_link)
{
    bool leveled = false;
    const BSSimpleList<ExtraDataList*>* link = a_link;
    while (!leveled && link && link->item) {
        leveled = link->item->HasLeveledItem();
        link = link->next;
    }
    return leveled;
}

// Looks for the first entry with a list that is worn and fits a_slot, and makes an entry of the same object with that list. On the way an
// entry of a leveled item whose count change is negative loses its worn mark.
InventoryEntryData* InventoryChanges::Function236bb0(std::int32_t a_slot, bool a_armorOnly, bool a_lightInsteadOfWeapon, bool a_left)
{
    AutoMemContext context(kInventoryMemoryContext);
    for (BSSimpleList<InventoryEntryData*>* node = entryList; node && node->item; node = node->next) {
        InventoryEntryData* const entry = node->item;
        BSSimpleList<ExtraDataList*>* const lists = entry->extraLists;
        ExtraDataList* extra = nullptr;
        bool found = false;
        if (HasLeveledList(lists) && entry->countDelta < 0) {
            entry->SetWorn(false, false, true);
        }

        for (BSSimpleList<ExtraDataList*>* link = lists; link && link->item && !found; link = link->next) {
            extra = link->item;
            if (extra->IsWorn(false, a_left)) {
                switch (entry->object->formType) {
                case kLightFormType:
                    if (a_lightInsteadOfWeapon) {
                        found = true;
                    }
                    break;
                case kWeaponFormType: {
                    if (!a_lightInsteadOfWeapon) {
                        const TESObjectWEAP* const weapon = static_cast<const TESObjectWEAP*>(entry->object);
                        if (a_slot == kFirstWeaponSlot) {
                            if (weapon->animationType != kBowType && weapon->animationType != kCrossbowType) {
                                found = true;
                            }
                        } else if (a_slot >= kFirstWeaponSlot && a_slot <= kLastWeaponSlot) {
                            found = gWeaponSlotMasks[weapon->animationType] == a_slot;
                        } else if (a_slot == kNoSlot && !a_armorOnly) {
                            if (weapon->animationType == kBowType || weapon->animationType == kCrossbowType) {
                                found = true;
                            }
                        }
                    }
                    break;
                }
                case kAmmoFormType:
                    if (a_slot == kAmmoSlot) {
                        found = true;
                    }
                    break;
                default:
                    if (a_slot != kNoSlot) {
                        BGSBipedObjectForm* const biped = entry->object->GetBipedObjectForm();
                        found = biped && biped->FillsBipedSlot(a_slot);
                    }
                    break;
                }
            }
        }

        if (found) {
            if (a_armorOnly && entry->object->formType != kArmorFormType) {
                return nullptr;
            }
            InventoryEntryData* const result = new InventoryEntryData;
            result->object = entry->object;
            result->AddExtraList(extra);
            result->countDelta = extra->GetCount();
            return result;
        }
    }
    return nullptr;
}
