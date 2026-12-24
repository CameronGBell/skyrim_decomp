// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7bacf0 Function7bacf0
// Adapted bodies: none.
#include "FreeFunction_7bacf0.h"

// Register the callback and consume the pending entry to select the result.
void Function7bacf0(Owner7bacf0* owner, Source7bacf0* source)
{
    Register7bacf0(g_manager7bacf0, source, g_scale7bacf0, &source->field,
        g_scale7bacf0, Callback7bacf0, source);

    unsigned result;
    auto* pending = g_pending7bacf0;
    if (pending && !(pending->flags & 0x3ff))
        result = g_default7bacf0;
    else
        Make7bacf0(&result, pending);
    g_pending7bacf0 = nullptr;
    owner->result = result;
}
