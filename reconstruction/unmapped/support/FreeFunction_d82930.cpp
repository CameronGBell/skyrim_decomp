// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd82930 Functiond82930
// Adapted bodies: none.
#include "FreeFunction_d82930.h"

// Keep a temporary reference while inserting a value into the owner's table.
bool Functiond82930(Ownerd82930* owner, const Keyd82930* key, void* value)
{
    Bindingd82930 binding{nullptr, &owner->table};
    if (value) {
        Retaind82930(value);
        if (binding.value)
            Released82930(binding.value);
    }
    binding.value = value;
    Insertd82930(&owner->table, key->id, &binding);
    if (binding.value)
        Released82930(binding.value);
    return true;
}
