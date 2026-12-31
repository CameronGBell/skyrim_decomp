// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x17b0a50 g_object20c5c80 (teardown)
// CI hash: 0x17b0a50 ??__Fg_object20c5c80@@YAXXZ
// The preinitialized table at 0x20c5c80 identifies the complete creator and manager
// specialization. Startup at 0xde320 registers this object and schedules its teardown.
#include "BSAnimationGraphLoadScrapper_17b0a50.h"

// Destroys the object when the program ends.
ScrapperFactory g_object20c5c80;
