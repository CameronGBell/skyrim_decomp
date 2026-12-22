// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2e0270 Function2e0270
// Adapted bodies: none.
#include "FreeFunction_2e0270.h"

// Activate the resolved state or reset its value when the lookup succeeds.
extern "C" void Function2e0270(unsigned id, bool activate)
{
    auto form = Find2e0270(id);
    if (!form)
        return;
    auto object = form->table->resolve(form);
    if (!object)
        return;
    auto state = GetState2e0270(object->entries);
    if (!state)
        return;

    if (activate)
        state->active = true;
    else
        state->value = g_reset2e0270;
}
