// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x178ddb0 g_object31ee918 (teardown)
// CI hash: 0x178ddb0 ??__Fg_object31ee918@@YAXXZ
// Startup at 0x88d00 installs the concrete factory table at 0x31ee918, registers
// the object by request ID and schedules this teardown. The final table names the base.
#include "IPathBuilderFactoryBase_178ddb0.h"

// Destroys the object when the program ends.
ClosestGoalFactory g_object31ee918;
