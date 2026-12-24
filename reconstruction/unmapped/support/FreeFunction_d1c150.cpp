// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd1c150 Functiond1c150
// Adapted bodies: none.
#include "FreeFunction_d1c150.h"

// Copy an entry, retaining its owner and optional resource before binding the value.
Entryd1c150* Functiond1c150(Entryd1c150* dest, const Entryd1c150* source)
{
    dest->key = source->key;
    auto* owner = source->owner;
    dest->owner = owner;
    ++owner->refs;

    auto& binding = dest->binding;
    binding.flags = 0;
    binding.resource = source->binding.resource;
    if (binding.resource)
        binding.resource->refs = (binding.resource->refs + 1) & 0x8fffffff;
    binding.value = nullptr;
    if (source->binding.value)
        Bindd1c150(&binding, source->binding.value, source->binding.flags & 1);
    return dest;
}
