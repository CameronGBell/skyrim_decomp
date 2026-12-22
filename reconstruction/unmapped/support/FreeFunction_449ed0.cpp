// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x449ed0 Function449ed0
// Adapted bodies: none
#include "FreeFunction_449ed0.h"

#include <cstring>

// Returns true when the two entries differ in their +0x10 key or 0x38-byte block at +0x18.
bool Function449ed0(const Entry_449ed0* a_lhs, const Entry_449ed0* a_rhs)
{
    bool changed = false;
    if (a_lhs->key10 != a_rhs->key10) {
        return true;
    }
    if (std::memcmp(a_lhs->data18, a_rhs->data18, 0x38) != 0) {
        changed = true;
    }
    return changed;
}
