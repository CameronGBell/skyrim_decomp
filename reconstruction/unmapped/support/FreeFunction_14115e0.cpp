// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x14115e0 Function14115e0
// Adapted bodies: none.
#include "FreeFunction_14115e0.h"

// Visit the two named fields in order, stopping on failure.
extern "C" bool Function14115e0(void* context, Record_14115e0* record, void* first, void* second)
{
    Visitor_14115e0 visitor{Table_14115e0, context, first, second};
    return Visit_14115e0(&visitor, Left_14115e0, &record->left, 0, false)
        && Visit_14115e0(&visitor, Right_14115e0, &record->right, 0, false);
}
