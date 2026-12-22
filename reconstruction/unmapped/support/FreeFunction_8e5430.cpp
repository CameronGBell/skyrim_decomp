// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8e5430 Function8e5430
// Adapted bodies: none.
#include "FreeFunction_8e5430.h"

// Prepare the owner and visit its field with a temporary visitor.
void Function8e5430(Owner_8e5430* owner, void* source)
{
    Prepare_8e5430(owner, source);
    Visitor_8e5430 visitor(source);
    visitor.dispatch->visit(&visitor, &owner->field);
}
