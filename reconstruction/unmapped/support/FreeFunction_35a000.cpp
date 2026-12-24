// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x35a000 Function35a000
// Adapted bodies: none.
#include "FreeFunction_35a000.h"

// Apply a resolved value only to records of the supported kind.
bool Function35a000(void* context, void* args, Record_35a000* record, void* source,
                    void* owner, void* state, void*, void* scope)
{
    auto selected = record->kind == 62 ? record : nullptr;
    if (selected) {
        void* value = nullptr;
        if (resolve_35a000(context, args, scope, record, source, owner, state, &value)) {
            if (value)
                apply_35a000(selected, value);
        } else {
            return false;
        }
    }
    return true;
}
