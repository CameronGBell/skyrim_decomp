// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and run-time type information through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x407e00 TESTrapListener::GetEntryValue
// CI hash: 0x407e00 ?GetEntryValue@TESTrapListener@@QEBAIAEBUTrapKey407e00@@@Z
// Adapted bodies: none
#include "TESTrapListener_407e00.h"

// The value kept for a key, or zero when the list has no entry for it.
std::uint32_t TESTrapListener::GetEntryValue(const TrapKey407e00& a_key) const
{
    const TrapEntry407e00* const entry = FindEntry(a_key);
    return entry ? entry->value : 0;
}
