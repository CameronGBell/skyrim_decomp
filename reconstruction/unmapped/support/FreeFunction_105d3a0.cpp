// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x105d3a0 Function105d3a0
// Adapted bodies: none.
#include "FreeFunction_105d3a0.h"

// Check the type and each ancestor for the requested descriptor.
static inline bool IsDerived105d3a0(const Type105d3a0* type)
{
    for (; type; type = type->parent) {
        if (type == &g_type105d3a0)
            return true;
    }
    return false;
}

// Accept objects of the requested type with no detail or with detail kind four or five.
bool Function105d3a0(Holder105d3a0* holder)
{
    Object105d3a0* object = holder->object;
    if (!object)
        return false;

    auto selected = IsDerived105d3a0(object->GetType105d3a0()) ? object : nullptr;
    if (!selected)
        return false;

    auto detail = selected->detail;
    return !detail || detail->kind == 4 || detail->kind == 5;
}
