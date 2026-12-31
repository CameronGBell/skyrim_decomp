// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Targets: sse-steam-1-7-104:0xaf3d0
// 0xaf3d0 g_factory_af3d0 (startup)
// CI hash: 0xaf3d0 ??__Eg_factory_af3d0@@YAXXZ
#include "FreeFunction_af3d0.h"

// Registers the three creator subobjects of g_factory_af3d0 with their factory managers at startup.
Derived_af3d0 g_factory_af3d0{};
