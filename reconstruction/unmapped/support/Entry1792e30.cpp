// Source exposure: mixed (the pinned image listing and CrashLogger PDB declarations).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1792e30 g_entries3220a10 (teardown)
// CI hash: 0x1792e30 ??__Fg_entries3220a10@@YAXXZ
// Initializer 0x970b0 pairs the null initialization at 0x60ee50 with the destructor.
// SetupJobLists at 0x60d740 replaces the pointer and closes the old handle, as does teardown.
#include "Entry1792e30.h"

// Destroys the entries when the program ends.
JobListOwner g_entries3220a10[13];
