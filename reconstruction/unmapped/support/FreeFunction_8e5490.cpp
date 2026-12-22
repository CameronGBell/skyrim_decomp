// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x8e5490 Function8e5490
// Adapted bodies: none.
#include "FreeFunction_8e5490.h"

// Prepare the owner and pass its field to a temporary handler.
void Function8e5490(Owner_8e5490* owner, void* context)
{
    Prepare_8e5490(owner, context);
    Handler_8e5490 handler(context);
    handler.table->apply(&handler, &owner->field);
}
