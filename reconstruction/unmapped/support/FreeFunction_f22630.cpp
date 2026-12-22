// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf22630 Functionf22630
// Adapted bodies: none.
#include "FreeFunction_f22630.h"

// Mark eligible pairs as checked and test their identifier comparison.
int Functionf22630(void* context, Item_f22630* left, Item_f22630* right, bool* checked)
{
    if (eligible_f22630(context, left, right)) {
        *checked = true;
        int result = compareIds_f22630(left->detail, left->detail->id, right->detail->id);
        if (result == 1)
            return result;
    }
    return 0;
}
