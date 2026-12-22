// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd0d9c0 Functiond0d9c0
// Adapted bodies: none.
#include "FreeFunction_d0d9c0.h"

// Replace the variant with a type 12 payload and retain its owner.
void Functiond0d9c0(Variant_d0d9c0* target, const Data_d0d9c0* source)
{
    Clear_d0d9c0(target);
    target->tag = 12;
    auto& data = target->data;
    data.flags = 0;
    data.owner = source->owner;
    if (data.owner)
        data.owner->refs = (data.owner->refs + 1) & 0x8fffffff;
    data.value = nullptr;
    if (source->value)
        Assign_d0d9c0(&data, source->value, (source->flags & 1) != 0);
}
