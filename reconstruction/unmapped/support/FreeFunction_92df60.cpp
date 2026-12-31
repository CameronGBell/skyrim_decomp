// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x92df60 Function92df60
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "FreeFunction_92df60.h"

// Equips the currently selected favorites-menu entry onto the player and notifies the inventory UI.
void Function92df60(FavMenu_92df60* a_menu, void* a_slot)
{
    GFxValue_92df60 selectedIndex;
    a_menu->movieView10->Invoke(g_invokeName_92df60, &selectedIndex, nullptr, 0u);
    if ((selectedIndex.type08 & 0x8Fu) == 3u &&
        selectedIndex.value10.number != -1.0 &&
        a_menu->count68 != 0u) {
        const std::uint32_t index = static_cast<std::uint32_t>(static_cast<std::int64_t>(selectedIndex.value10.number));
        Form_92df60* const form = a_menu->entries58[index].form00;
        if (form != nullptr) {
            switch (form->formType1A) {
            case 0x16u:
                g_equipMgr_92df60->EquipSpell_6dd410(g_player_92df60, form, a_slot);
                break;
            case 0x77u:
                if (g_player_92df60->GetShoutState_6d9250() == 0) {
                    g_equipMgr_92df60->EquipShout_6dd510(g_player_92df60, form);
                }
                break;
            default:
                g_equipMgr_92df60->EquipObject_6dd100(g_player_92df60, a_menu->entries58[index].entryData08, a_slot, true);
                if (g_player_92df60->processF8 != nullptr) {
                    g_player_92df60->processF8->Update3DModel_6f6720(g_player_92df60);
                    if (form->formType1A == 0x1Au) {
                        const std::uint32_t slotMask = g_player_92df60->GetMask_2e5ba0();
                        if (form->GetBiped_1d21c0()->FillsSlot_1d2170(slotMask)) {
                            g_player_92df60->UpdateArmor_7416b0();
                        }
                    }
                }
                break;
            }
            PlaySound_9920a0(g_soundName_92df60);
            a_menu->flag71 = true;
            SendInventoryUpdate_98dea0(g_player_92df60, nullptr);
        }
    }
}
