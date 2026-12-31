// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x92e110 Function92e110
// Adapted bodies: none.
#include "FreeFunction_92e110.h"

// Assigns a hotkey to the currently selected favorites entry, clearing previous assignments and notifying UI.
void Function92e110(Menu_92e110* self, std::int8_t hotkey)
{
    if (self->flag73 != 0u) {
        return;
    }

    GFxValue_92e110 selectedIndex;
    self->view10->InvokeB8(g_invokeName_92e110, &selectedIndex, nullptr, 0u);
    if (selectedIndex.GetType() == 3u && selectedIndex.val10.numVal != -1.0) {
        g_magicFavorites_92e110->ClearHotkey_9513b0(hotkey);
        for (std::uint32_t i = 0u; i < self->count68; ++i) {
            Item_92e110* item = self->entries58[i].item00;
            const std::uint8_t formType = item->formType1A;
            if (formType == 0x16u || formType == 0x77u) {
                if (i == static_cast<std::uint32_t>(selectedIndex.val10.numVal)) {
                    g_magicFavorites_92e110->SetHotkey_9512e0(item, hotkey);
                }
            } else {
                EntryData_92e110* data = GetEntryData_228c60(self->entries58[i].entry08);
                if (data->GetHotkey_163960() == hotkey) {
                    data->SetHotkey_163840(-1);
                }
                if (i == static_cast<std::uint32_t>(selectedIndex.val10.numVal)) {
                    data->SetHotkey_163840(hotkey);
                }
            }
        }
        PlaySound_9920a0(g_soundName_92e110);
        self->flag71 = 1u;
        g_uiMgr_92e110->Notify_98dea0(0u);
    }
}
