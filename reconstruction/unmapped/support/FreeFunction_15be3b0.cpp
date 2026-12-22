// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15be3b0 Function15be3b0
// Adapted bodies: none.
#include "FreeFunction_15be3b0.h"

// In the default mode, attach the object to the entry found by name.
void Function15be3b0(void*, Object15be3b0*** source, unsigned mode)
{
    if (mode)
        return;

    auto* object = **source;
    if (object) {
        Text15be3b0 name;
        name.data15be3b0 = nullptr;
        name.length15be3b0 = 0;
        assign15be3b0(&name, object->name15be3b0 ? object->name15be3b0 : fallback15be3b0);
        auto* entry = lookup15be3b0(&name);
        attach15be3b0(entry, object);
    }
}
