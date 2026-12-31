// Source exposure: mixed (CrashLogger names and community declarations through the included shared header; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x17a05c0 g_object20b8bc0 (teardown)
// CI hash: 0x17a05c0 ??__Fg_object20b8bc0@@YAXXZ
// The initial high bit selects inline storage. Initializer 0xac5d0 zeros the array
// size at 0x20b93e8. Clear releases two references per 0x68-byte entry through 0xaa2770.
#include "Object17a05c0.h"

// Destroys the array when the program ends.
ReferenceArray g_object20b8bc0;
