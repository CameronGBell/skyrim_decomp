// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13ad5a0 Function13ad5a0
// Adapted bodies: none.
#include "FreeFunction_13ad5a0.h"

// Resolve special text IDs before consulting the current record or fallback.
const char* Function13ad5a0(Registry13ad5a0* registry, int id, void* context)
{
    switch (id) {
    case 400:
        return g_text400_13ad5a0;
    case 401:
        return g_text401_13ad5a0;
    case 409:
        return g_text409_13ad5a0;
    case 412:
        return g_text412_13ad5a0;
    }
    auto* record = registry->record;
    return record ? record->text : fallback13ad5a0(registry, id, context);
}
