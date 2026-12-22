// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdaf0a0 Functiondaf0a0
// CI hash: 0xdaf0a0 ?Functiondaf0a0@@YAXPEAUOwner_daf0a0@@PEAUContext_daf0a0@@AEAY01URecord_daf0a0@@@Z
// Adapted bodies: none.
#include "FreeFunction_daf0a0.h"

// Visit two consecutive slots with their corresponding records.
void Functiondaf0a0(Owner_daf0a0* owner, Context_daf0a0* context, Record_daf0a0 (&records)[2])
{
    auto& slots = owner->slots;
    auto& visitor = context->visitor;
    visitor.methods->visit(&visitor, &slots, &slots->values[0], &records[0]);
    visitor.methods->visit(&visitor, &slots, &slots->values[1], &records[1]);
}
