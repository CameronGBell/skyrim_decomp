// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x156b6c0 Function156b6c0
// Adapted bodies: none.
#include "FreeFunction_156b6c0.h"

#include <cstring>

// Duplicates a_src->data via DupStr156E4F0, writes its length into the preceding header slot, and returns a_out.
StrSlot156b6c0* Function156b6c0(StrSlot156b6c0* a_out, const StrSlot156b6c0* a_src)
{
    void* raw = DupStr156E4F0(a_src->data);
    a_out->data = raw;
    if (raw) {
        *(static_cast<std::size_t*>(raw) - 1) = std::strlen(static_cast<const char*>(raw));
    }
    return a_out;
}
