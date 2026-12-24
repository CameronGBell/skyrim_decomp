// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1491f40 Function1491f40
// Adapted bodies: none.
#include "FreeFunction_1491f40.h"

// Search eligible scopes for the key, continuing through their parents.
bool Function1491f40(Scope_1491f40* scope, void** key, bool strict)
{
    unsigned kind = scope->flags & 3;
    if (kind == 3 || (!strict && kind == 2)) {
        if (Find_1491f40(scope, *key))
            return true;
    }
    if (scope->parent && Function1491f40(scope->parent, key, strict))
        return true;
    return false;
}
