// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community and sibling names and bodies through the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none; the included headers name theirs.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x9228d0 Function9228d0
// CI hash: 0x9228d0 ?Function9228d0@@YAXPEAUMenu_9228d0@@@Z
#include "FreeFunction_9228d0.h"

// Applies tempering to the selected smithing entry, consumes materials, awards skill XP, notifies listeners, and updates the UI.
void Function9228d0(Menu_9228d0* a_self)
{
    if (a_self->selectedIndex < a_self->itemCount) {
        ImproveEntry_9228d0& entry = a_self->entries[a_self->selectedIndex];
        if (entry.nextHealth - entry.currentHealth >= 1.0f && entry.canImprove && entry.hasMaterials && entry.recipe) {
            Recipe_9228d0* const recipe = entry.recipe;
            for (std::uint32_t i = 0; i < recipe->numEntries; ++i) {
                MaterialEntry_9228d0* const item = recipe->entries[i];
                if (RemoveRequiredItem_25e640(item->object, item->count) != 1) {
                    i = recipe->numEntries;
                }
            }

            InventoryEntry_9228d0* const invEntry = entry.invEntry;
            if (void* const inv = GetInventoryChanges_22b2c0(g_player_3230778_9228d0)) {
                void* const extra = invEntry->extraLists ? invEntry->extraLists->data : nullptr;
                SetObjectHealth_23ee00(inv, invEntry->object, extra, entry.temperHealth);
            }

            g_player_3230778_9228d0->AddChange(0x8000420);
            g_player_3230778_9228d0->SlotCA();

            const float        xp = GetSkillAdvance_421960(invEntry->object, entry.temperHealth, entry.oldHealth);
            const std::int32_t skill = a_self->furniture->skill;
            if (skill >= 6 && skill <= 23) {
                g_player_3230778_9228d0->UseSkill(skill, xp, nullptr, 0);
            }

            a_self->UpdateCraftingInfo_922000(10);

            const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Ref_9228d0>> benchRef(
                g_player_3230778_9228d0->GetCurrentProcess()->GetOccupiedFurniture_725300());

            void* const             item = invEntry->object;
            Ref_9228d0* const       ref = benchRef.get();
            const StoryEvent_9228d0 storyEvent(ref, GetCurrentLocation_2f3b70(ref), item);
            GetStoryEventManager_36dc90()->AddEvent(storyEvent);

            const CraftEvent_9228d0 craftEvent{ invEntry->object, false, false, false };
            SendCraftEvent_9242d0(GetCraftEventSource_924920(), &craftEvent);

            a_self->RefreshList_9217e0();
            a_self->craftingMenu.Invoke(g_updateItemDisplay_1973cb8, nullptr, nullptr, 0);
            PlaySound_9920a0(a_self->smithingType == 0x29 ? g_soundWeapon_1973b90 : g_soundArmor_1973ba8);
        }
    }
}
