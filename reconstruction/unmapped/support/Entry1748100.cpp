// Source exposure: mixed (the pinned image listing and CrashLogger PDB declarations).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1748100 g_entries31cc630 (teardown)
// CI hash: 0x1748100 ??__Fg_entries31cc630@@YAXXZ
// Initializer 0x19b00 pairs the two element routines and registers this teardown.
// Both element routines install the NiColorData table. The array is also used at 0x2a6af0.
#include "Entry1748100.h"

// Destroys the entries when the program ends.
NiColorData g_entries31cc630[273];
