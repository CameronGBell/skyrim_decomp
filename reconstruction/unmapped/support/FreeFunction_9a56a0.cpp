// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9a56a0 Function9a56a0
// Adapted bodies: none
#include "FreeFunction_9a56a0.h"

// Matches *a_key against known property keys, resolves the corresponding display name, and pushes it (or the fallback text) onto a_self->owner08->items08.
bool Function9a56a0(Context_9a56a0* a_self, const FixedStr_9a56a0& a_key)
{
    bool handled = false;
    if (a_key == g_keyA_9a56a0 || a_key == g_keyB_9a56a0 || a_key == g_keyC_9a56a0) {
        void* form = nullptr;
        if (a_key == g_keyA_9a56a0) {
            form = g_providerA_9a56a0.GetFormA();
        } else if (a_key == g_keyB_9a56a0) {
            form = g_providerB_9a56a0.GetFormB();
        } else if (a_key == g_keyC_9a56a0) {
            form = g_providerC_9a56a0.GetFormC();
        }

        const char* name = GetFormName_9a56a0(form);
        if (name && *name) {
            a_self->owner08->items08.PushBack(Value_9a56a0(name));
        } else {
            a_self->owner08->items08.PushBack(Value_9a56a0(g_fallbackText_9a56a0));
        }
        handled = true;
    }

    if (a_key == g_keyD_9a56a0) {
        const char* name = GetIdName_9a56a0(g_providerB_9a56a0.GetIdD());
        if (name && *name) {
            a_self->owner08->items08.PushBack(Value_9a56a0(name));
        } else {
            a_self->owner08->items08.PushBack(Value_9a56a0(g_fallbackText_9a56a0));
        }
        handled = true;
    }

    return handled;
}
