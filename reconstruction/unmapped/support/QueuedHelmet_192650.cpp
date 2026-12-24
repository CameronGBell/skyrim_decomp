// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x192650 QueuedHelmet::QueuedHelmet
// Adapted bodies: none.
#include "QueuedHelmet_192650.h"

// Constructs a queued helmet request, copying and retaining the target handle, initializing slot arrays, and capturing its status field.
QueuedHelmet::QueuedHelmet(const HelmetRefPtr& a_ref, std::uint32_t a_arg2, void* a_arg3, void* a_arg4)
    : QueuedCharacterBase(a_arg2, a_arg4)
    , ref308(a_ref)
    , elems310()
    , elems460()
    , field5B0()
{
    (void)a_arg3;
    if (a_ref.ptr != nullptr) {
        field5B0 = ref308.ptr->field2770;
    }
}
