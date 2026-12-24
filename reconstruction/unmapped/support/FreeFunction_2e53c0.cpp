// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2e53c0 Function2e53c0
// Adapted bodies: none.
#include "FreeFunction_2e53c0.h"

static inline bool Accept2e53c0(Base2e53c0* base)
{
    return base && base->table->accept(base);
}

// Filter items by flags and base kind, with a separate eligibility test for kind 34.
bool Function2e53c0(Item2e53c0* item)
{
    if (!item || (item->flags & 0x4020))
        return false;

    auto* base = item->base;
    if (base && base->kind == 28)
        return false;

// BUG: A missing base still reaches the kind lookup.
    switch (base->kind) {
    case 34:
        if (!Accept2e53c0(item->base) && !Check2e53c0(item))
            return false;
        break;
    case 38:
    case 39:
        return false;
    }
    return true;
}
