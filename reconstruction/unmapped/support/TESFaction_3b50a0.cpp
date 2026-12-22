// Source exposure: mixed (CrashLogger PDB names; the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3b50a0 TESFaction::LoadGame
// Adapted bodies: none
#include "TESFaction_3b50a0.h"

// Restores base form data, crime values, and flag-gated faction fields from the load buffer.
void TESFaction::LoadGame(LoadGameBuffer3b50a0* a_buf)
{
    Function1e5770(a_buf);
    crimeValues30.Function1f05e0(a_buf);
    if (a_buf->HasFlag(1u)) {
        a_buf->LoadDataEndian(&field58, 4u, 4u);
    }
    if (static_cast<std::int32_t>(a_buf->flags40) < 0) {
        a_buf->LoadDataEndian(&fieldF0, 4u, 4u);
        a_buf->LoadDataEndian(&fieldF4, 4u, 4u);
        vendorDataF8.Function736ff0(a_buf);
        a_buf->LoadDataEndian(&fieldFC, 4u, 4u);
    }
}
