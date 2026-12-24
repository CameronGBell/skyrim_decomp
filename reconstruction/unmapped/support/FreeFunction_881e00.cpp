// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x881e00 Function881e00
// Adapted bodies: none.
#include "FreeFunction_881e00.h"

// Clear a reserved pair and process both slots of the current pair.
void Function881e00(void*, Arena881e00* arena, void* context)
{
    {
        const auto range = arena->reserve881e00(sizeof(Pair881e00));
        auto* fresh = reinterpret_cast<Pair881e00*>(arena->data + range.offset);
        fresh->first = nullptr;
        fresh->second = nullptr;
    }
    auto* current = reinterpret_cast<Pair881e00*>(arena->data + arena->offset);
    process881e00(&current->first, context);
    process881e00(&current->second, context);
}
