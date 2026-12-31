// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Targets: sse-steam-1-7-104:0xb0120
// 0xb0120 g_factory_b0120 (startup)
// CI hash: 0xb0120 ??__Eg_factory_b0120@@YAXXZ
#include "FreeFunction_b0120.h"

// Registers the three creator subobjects of g_factory_b0120 with their factory managers at startup.
Derived_b0120 g_factory_b0120{};
