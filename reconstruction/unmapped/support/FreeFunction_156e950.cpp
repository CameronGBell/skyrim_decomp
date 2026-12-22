// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156e950 Function156e950
// Adapted bodies: none.
#include "FreeFunction_156e950.h"

// Detach shared data on demand and release the old allocation at zero references.
void Function156e950(Header_156e950** slot, bool force)
{
    auto* data = *slot;
// The data pointer immediately follows its allocation header.
    if ((data && static_cast<unsigned long long>(data[-1].references) > 1) || force) {
        *slot = Clone_156e950(data);
        if (data) {
            auto* header = data - 1;
// Drop the shared reference atomically.
            _InterlockedDecrement64(&header->references);
            if (!data[-1].references) {
                Release_156e950(header);
            }
        }
    }
}
