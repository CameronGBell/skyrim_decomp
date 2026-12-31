// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x174a170 g_entries31df750 (teardown)
// CI hash: 0x174a170 ??__Fg_entries31df750@@YAXXZ
// Initializer 0x1cd30 supplies the element routines. Each pair registers two settings
// with separate inline names and defaults of zero and one. Teardown unregisters both.
#include "Entry174a170.h"

// Destroys the entries when the program ends.
SettingPair g_entries31df750[8];
