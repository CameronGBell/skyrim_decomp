// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x582b90 Function582b90
// CI hash: 0x582b90 ?Function582b90@@YAPEAUEntry582b10@@PEBD@Z
// Adapted bodies: none.
#include "FreeFunction_582b90.h"

// Finds the entry of the global list whose leading string equals the name, or nothing.
Entry582b10* Function582b90(const char* a_name)
{
    for (auto it = first582b10; it != end582b10; ++it) {
        Entry582b10* const entry = *it;
        if (Function583570(reinterpret_cast<const StringRef583570*>(entry), a_name)) {
            return entry;
        }
    }
    return nullptr;
}
