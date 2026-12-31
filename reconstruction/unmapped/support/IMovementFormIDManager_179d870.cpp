// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x179d870 g_object20b8040 (teardown)
// CI hash: 0x179d870 ??__Fg_object20b8040@@YAXXZ
// The stored table identifies ProcessListMovementInterface. Initializer 0xa7fe0
// publishes its address at 0x324ea28 and registers this cleanup.
#include "IMovementFormIDManager_179d870.h"

// Destroys the object when the program ends.
ProcessListMovementInterface g_object20b8040;
