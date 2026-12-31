// Source exposure: mixed (the pinned image listing; through bscore/BSStorage.h and skyrim/papyrus/FreeFunction_a5d9f0.h, community declarations, CrashLogger PDB names, sibling symbol-file names and sibling sources).
// Code origin: original reconstruction from the pinned image listing using bscore/BSStorage.h and skyrim/papyrus/FreeFunction_a5d9f0.h.
// SPDX-License-Identifier: CC0-1.0
// 0xa4f5c0 Functiona4f5c0
// Adapted bodies: none.
#include "FreeFunction_a4f5c0.h"

// Serializes the active entries of g_entries325a1e8 into a_storage under g_lock325a1e0.
bool Functiona4f5c0(BSStorage& a_storage)
{
    BSSpinLockGuard lock(g_lock325a1e0);

    std::uint32_t       count = 0;
    const std::uint32_t total = g_entries325a1e8.size;
    if (total != 0) {
        const Entrya5d9f0* it = g_entries325a1e8.data;
        std::size_t        rem = total;
        do {
            if (it->key != 0) {
                ++count;
            }
            ++it;
        } while (--rem != 0);
    }

    bool ok = a_storage.WriteValue(count) == BSStorageDefs::ErrorCode::kNone;
    for (std::uint32_t i = 0; i < g_entries325a1e8.size && ok; ++i) {
        if (g_entries325a1e8.data[i].key != 0) {
            ok = WriteFormID_9cf9b0(&a_storage, g_entries325a1e8.data[i].key) &&
                 a_storage.WriteValue(static_cast<std::uint8_t>(g_entries325a1e8.data[i].value)) == BSStorageDefs::ErrorCode::kNone;
        }
    }

    return ok;
}
