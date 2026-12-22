// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd1ed50 Functiond1ed50
// Adapted bodies: none.
#include "FreeFunction_d1ed50.h"

// Compare entries directly or resolve the right key before comparing keys.
bool Functiond1ed50(Entryd1ed50* const* left, Entryd1ed50* const* right, bool identity)
{
    if (identity)
        return *left == *right;

    if (!(*right)->key)
        ResolveKeyd1ed50(*right);
    return (*left)->key == (*right)->key;
}
