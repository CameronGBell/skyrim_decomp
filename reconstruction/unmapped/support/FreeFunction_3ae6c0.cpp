// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3ae6c0 Function3ae6c0
// Adapted bodies: none.
#include "FreeFunction_3ae6c0.h"

// Resolve a stored identifier and clear the link if the record has the wrong kind.
void Function3ae6c0(Link_3ae6c0* link, void* owner)
{
    if (link->mode != 0 || !link->value)
        return;

    unsigned id = static_cast<unsigned>(link->value);
    Adjust_3ae6c0(&id, File_3ae6c0(owner, -1));
    auto* record = Lookup_3ae6c0(id);
    if (record && record->kind == 0x4B)
        link->value = reinterpret_cast<std::uintptr_t>(record);
    else
        link->value = 0;
}
