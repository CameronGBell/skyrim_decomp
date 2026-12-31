// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x17b8ca0 g_object3358040 (teardown)
// CI hash: 0x17b8ca0 ??__Fg_object3358040@@YAXXZ
// Startup at 0xf84b0 builds the table through 0x1314070. Insertion at 0x1317f80
// limits it to 238 records. The search compares names and uses the leading count.
#include "Object17b8ca0.h"

// Reset the entry count when the program ends.
NameTable g_object3358040;
