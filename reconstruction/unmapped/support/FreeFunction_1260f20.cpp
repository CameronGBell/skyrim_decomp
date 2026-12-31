// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1260f20 Function1260f20
// FindEntry, a_kind, found, entry, i: GUESS(low)
// Adapted bodies: none
#include "FreeFunction_1260f20.h"

// The row of a kind; the first row when there is none.
static inline const Entry1260f20* FindEntry(std::uint32_t a_kind)
{
    const Entry1260f20* found = g_entries20d4e40;
    for (std::uint32_t i = 0; i < 6; i++) {
        const Entry1260f20* entry = &g_entries20d4e40[i];
        if (a_kind == entry->kind) {
            found = entry;
            break;
        }
    }
    return found;
}

// The name that belongs to the current kind. Original quirk: the test for a missing row can never fail, because the
// search falls back to the first row.
const char* Function1260f20()
{
    const Entry1260f20* entry = FindEntry(g_settings31e0138->kind);
    return entry ? entry->name.c_str() : g_fallback20d4e30;
}
