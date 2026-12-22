// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeeb530 NiAVObject::InsertExtraDataSorted
// Adapted bodies: none.
#include "NiAVObject_eeb530.h"

#include <cstring>
#include <intrin.h>

// Insert a retained entry in key order and remove it if its key already exists.
bool NiAVObject::InsertExtraDataSorted(NiAVObjectExtra* extra)
{
    if (!extra) {
        return false;
    }

// Retain the entry across concurrent access.
    _InterlockedIncrement(&extra->references);
    {
        NiAVObjectExtraGuard guard(g_NiAVObjectExtraLock);
        if (capacity < 1) {
            count = capacity = 1;
            extras = NiAVObjectAllocateExtras(sizeof(*extras));
            extras[0] = extra;
            return true;
        }

        if (count == capacity) {
            capacity = static_cast<unsigned short>(capacity * 2 + 1);
            auto grown = NiAVObjectAllocateExtras(capacity * sizeof(*extras));
            std::memcpy(grown, extras, count * sizeof(*extras));
            NiAVObjectFreeExtras(extras);
            extras = grown;
        }

        extras[count] = extra;
        ++count;
        for (unsigned short i = count; i < capacity; ++i) {
            extras[i] = nullptr;
        }

        for (unsigned short i = count - 1; i > 0; --i) {
            const auto previous = extras[i - 1]->sortKey();
            const auto difference = static_cast<long long>(previous - extras[i]->sortKey());
            if (difference == 0) {
                removeExtraAt(i);
                return false;
            }
            if (difference <= 0) {
                break;
            }
            auto displaced = extras[i - 1];
            extras[i - 1] = extras[i];
            extras[i] = displaced;
        }
    }
    return true;
}
