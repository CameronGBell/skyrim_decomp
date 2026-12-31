// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x17c0050 g_object335b660 (teardown)
// CI hash: 0x17c0050 ??__Fg_object335b660@@YAXXZ
// Startup at 0xfd8a0 installs the pool table, callback pair and three free blocks.
// The deleting destructor at 0x14713c0 restores the abstract table and confirms the size.
#include "Object17c0050.h"

// Destroys the object when the program ends.
BlockPool g_object335b660;
