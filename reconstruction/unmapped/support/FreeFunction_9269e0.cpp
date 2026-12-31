// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9269e0 Function9269e0
// Adapted bodies: none.
#include "FreeFunction_9269e0.h"

// Clamps the requested selection index, updates the active item preview, and refreshes button text labels.
void Function9269e0(Menu_9269e0* a_self, std::int32_t a_index)
{
    if (a_index >= 0 && a_self->items.size != 0u) {
        const std::uint32_t maxIndex = a_self->items.size - 1u;
        const std::uint32_t clamped = static_cast<std::uint32_t>(a_index) < maxIndex ? static_cast<std::uint32_t>(a_index) : maxIndex;
        if (clamped != a_self->selectedIndex) {
            PlaySound_9920a0(g_soundName_9269e0);
        }
        a_self->selectedIndex = clamped;
        if (a_self->activeDialog == nullptr) {
            UpdateSelection_9174d0(a_self, a_self->items[clamped].entry);
        }
    }

    if (a_self->buttonTextArray.IsArray()) {
        const char* primaryText =
            (a_self->selectedIndex < a_self->items.size && a_self->items[a_self->selectedIndex].enabled)
                ? g_textTrue_9269e0
                : g_textFalse_9269e0;
        a_self->buttonTextArray.SetElement(0u, ScriptValue_9269e0(primaryText));

        // literal: OBSERVED; empty string
        const char* secondaryText = a_self->auxCount > 0u ? g_textAux_9269e0 : "";
        a_self->buttonTextArray.SetElement(2u, ScriptValue_9269e0(secondaryText));
    }
}
