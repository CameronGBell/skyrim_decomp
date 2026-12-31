// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x308070 Derived_308070::~Derived_308070
// Adapted bodies: none.
#include "FreeFunction_308070.h"

// Cleans up list items, clears member containers, notifies subobjects, and destroys members.
Derived_308070::~Derived_308070()
{
    Cleanup_1e36b0(this);

    list7A8.DeleteItems();
    list7A8.ClearNodes();
    arr7B8.Clear();
    sub878.OnClear();
    for (std::uint32_t i = 0u; i < 32u; ++i) {
        slots20[i].OnClear();
    }
}
