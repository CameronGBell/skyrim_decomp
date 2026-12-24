// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3689c0 Function3689c0
// Adapted bodies: none.

#include "FreeFunction_3689c0.h"

// Resolve and apply a value for entries of the supported kind.
bool Function3689c0(void* context, void* args, Entry_3689c0* entry, void* owner,
    void* source, void* state, void*, void* options)
{
    Entry_3689c0* target = entry->kind == 0x3e ? entry : nullptr;
    if (target) {
        void* value = nullptr;
        if (Resolve_3689c0(context, args, options, entry, owner, source, state, &value)) {
            if (value)
                Apply_3689c0(target, value);
        } else {
            return false;
        }
    }
    return true;
}
