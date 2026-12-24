// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6f1f50 Function6f1f50
// Adapted bodies: none.
#include "FreeFunction_6f1f50.h"

// Apply and refresh the actor state when the lookup and setting permit it.
void Function6f1f50(void*, Actor6f1f50* actor)
{
    auto* item = Lookup6f1f50(0x164);
    if (item && actor->methods->accepts(actor, item))
        return;

    int value = 1;
    if (Query6f1f50(service6f1f50, setting6f1f50, &value) > 0) {
        Apply6f1f50(actor, actor, 0);
        Enable6f1f50(actor, true);
        actor->methods->refresh(actor);
    }
}
