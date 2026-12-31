// Source exposure: mixed (the pinned image listing and CrashLogger PDB declarations).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1748120 g_entries31a5b20 (teardown)
// CI hash: 0x1748120 ??__Fg_entries31a5b20@@YAXXZ
// Initializer 0x19b40 pairs the two element routines and registers this teardown.
// Both element routines install the NiFloatData table. The array is also used at 0x2a6af0.
#include "Entry1748120.h"

// Destroys the entries when the program ends.
NiFloatData g_entries31a5b20[3962];
