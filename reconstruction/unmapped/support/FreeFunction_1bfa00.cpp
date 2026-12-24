// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1bfa00 Function1bfa00
// Adapted bodies: none.

#include "FreeFunction_1bfa00.h"

// Accept an enabled override or collect the result from up to two collections.
bool Function1bfa00(Owner_1bfa00* owner, bool checkState)
{
    bool found = false;
    if (checkState && state_1bfa00 && (state_1bfa00->flags & 8))
        return true;

    auto* result = &found;
    auto* collections = owner->collections;
    if (visit_1bfa00(collections, &result) == 1)
        visit_1bfa00(collections + 1, &result);
    return found;
}
