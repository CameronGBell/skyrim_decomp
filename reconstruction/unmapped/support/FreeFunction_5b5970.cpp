// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5b5970 Function5b5970
// Adapted bodies: none.
#include "FreeFunction_5b5970.h"

// Accept eligible owners whose list contains no rejected entries.
bool Function5b5970(Owner5b5970* owner)
{
    if (!owner || !eligible5b5970(owner))
        return false;

    for (auto* node = &owner->head5b5970; node; node = node->next5b5970) {
        if (!node->next5b5970 && !node->value5b5970)
            break;
        if (rejects5b5970(filter5b5970, node->value5b5970))
            return false;
    }
    return true;
}
