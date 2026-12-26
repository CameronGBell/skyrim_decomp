// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x435ea0 Function435ea0
// Adapted bodies: none
#include "FreeFunction_435ea0.h"

// Inserts or removes a timestamped reference-counted entry in the cache table under its write lock.
void Function435ea0(Cache_435ea0* a_self, const char* a_name, NiRefObject_435ea0* a_value)
{
    if (!a_name || !*a_name) {
        return;
    }

    const FixedString_435ea0 key(a_name);
    if (!a_value) {
        a_self->Remove_436700(key);
    } else {
        const RefPtr_435ea0<Entry_435ea0> entry(new Entry_435ea0(a_value, GetTickCount()));
        const WriteLockGuard_435ea0       guard(a_self->lock30);
        a_self->table08.SetAt(key, entry);
    }
}
