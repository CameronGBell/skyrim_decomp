// Source exposure: mixed (the pinned image listing; CrashLogger PDB names seen, none used here).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xe48d0 g_random (initializer)
// CI hash: 0xe48d0 ??__Eg_random@@YAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// At 0xe56d80 and 0xe56e50 the index cycles through eight words at 0x20ce608.
// Each update adds the carry to a product and saves the high half as the next carry.
#include "Holdere48d0.h"

// Seed the eight words from the scaled tick count.
MultiplyWithCarry g_random(TickSeed());
