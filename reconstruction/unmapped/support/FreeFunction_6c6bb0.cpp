// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6c6bb0 Function6c6bb0
// Adapted bodies: none.
#include "FreeFunction_6c6bb0.h"

// Clear a qualifying item when the associated value falls through zero.
void Function6c6bb0(Actor6c6bb0* actor, unsigned id, float value, float delta)
{
    if (!actor || !(value > 0.0f) || value + delta > 0.0f)
        return;

    Item6c6bb0* item;
    switch (id) {
    case 64:
        item = actor->ops->getItem(actor, 1);
        break;
    case 82:
        item = actor->ops->getItem(actor, 0);
        break;
    default:
        return;
    }

    if (item) {
        auto form = item->form;
        if (form && form->ops->getKind(form) == 2)
            Clear6c6bb0(item, 0);
    }
}
