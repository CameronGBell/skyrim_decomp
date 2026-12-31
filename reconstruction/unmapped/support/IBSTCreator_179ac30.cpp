// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x179ac30 g_object20b7158 (teardown)
// CI hash: 0x179ac30 ??__Fg_object20b7158@@YAXXZ
// The stored table at 0x20b7158 identifies the factory base. Startup at 0xa46f0
// registers the object and installs the concrete AutoRegisterCreator table.
#include "IBSTCreator_179ac30.h"

// Destroys the object when the program ends.
MountInteractionFactory g_object20b7158;
