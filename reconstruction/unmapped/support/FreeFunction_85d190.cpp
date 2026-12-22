// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x85d190 Function85d190
// Adapted bodies: none.
#include "FreeFunction_85d190.h"

// Copy the selected entry when available, otherwise use the local value.
bool Function85d190(const Source85d190& source, Value85d190& out)
{
    if (source.table) {
        const auto& value = source.table->entries[source.table->index].value;
        out.first = value.first;
        out.second = value.second;
        out.weight = value.weight;
    } else {
        out.first = source.fallback.first;
        out.second = source.fallback.second;
        out.weight = source.fallback.weight;
    }
    return true;
}
