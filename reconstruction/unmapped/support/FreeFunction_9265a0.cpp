// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9265a0 Function9265a0
// Adapted bodies: none.
#include "FreeFunction_9265a0.h"

// Replaces the menu's preview entry for a_item, updates the 3D preview, and reports entry presence to the script object.
void Function9265a0(Menu_9265a0* a_self, Item_9265a0* a_item)
{
    if (a_self->entry170 && !a_item) {
        UnloadPreview_9265a0(g_previewMgr_9265a0);
    }

    UpdateSlot_9265a0(&a_self->slot180, a_item);
    delete a_self->entry170;

    a_self->entry170 = a_item ? new Entry_9265a0(a_item, 1) : nullptr;

    if (a_self->entry170) {
        LoadPreview_9265a0(g_previewMgr_9265a0, a_self->entry170);
        RefreshPreview_9265a0(a_self, a_self->entry170);
    } else {
        ClearPreview_9265a0(a_self, a_self->id188);
    }

    Value_9265a0 hasEntry(a_self->entry170 != nullptr);
    a_self->value38.SetMember(g_memberName_9265a0, hasEntry);
}
