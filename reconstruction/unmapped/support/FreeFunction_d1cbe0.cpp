// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd1cbe0 Functiond1cbe0
// Adapted bodies: none.
#include "FreeFunction_d1cbe0.h"

// Restore the dispatch table and release the embedded resources in reverse order.
void Functiond1cbe0(Object_d1cbe0* object)
{
    object->table_d1cbe0 = dispatch_d1cbe0;
    ClearTail_d1cbe0(object->tail_d1cbe0);
    auto* shared = object->shared_d1cbe0;
    if (shared && (shared->countFlags_d1cbe0 & 0x3ffffff)) {
        --shared->countFlags_d1cbe0;
        Release_d1cbe0(shared);
    }
    ClearGroup_d1cbe0(object->group_d1cbe0);
    ClearSecond_d1cbe0(&object->second_d1cbe0);
    ClearFirst_d1cbe0(&object->first_d1cbe0);
    ClearBody_d1cbe0(object->body_d1cbe0);
    ClearBase_d1cbe0(object);
}
