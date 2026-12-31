// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x174a460 g_lock31dfb90 (teardown)
// CI hash: 0x174a460 ??__Fg_lock31dfb90@@YAXXZ
// 0x178ebd0 g_lock32035a8 (teardown)
// CI hash: 0x178ebd0 ??__Fg_lock32035a8@@YAXXZ
// 0x1792b10 g_lock3211b70 (teardown)
// CI hash: 0x1792b10 ??__Fg_lock3211b70@@YAXXZ
// 0x17933f0 g_lock3220b20 (teardown)
// CI hash: 0x17933f0 ??__Fg_lock3220b20@@YAXXZ
// 0x179a6b0 g_lock32442a8 (teardown)
// CI hash: 0x179a6b0 ??__Fg_lock32442a8@@YAXXZ
// 0x179aa70 g_lock3244320 (teardown)
// CI hash: 0x179aa70 ??__Fg_lock3244320@@YAXXZ
// 0x17b1dd0 g_lock331c580 (teardown)
// CI hash: 0x17b1dd0 ??__Fg_lock331c580@@YAXXZ
// 0x17b1f00 g_lock331d900 (teardown)
// CI hash: 0x17b1f00 ??__Fg_lock331d900@@YAXXZ
// 0x17b1fc0 g_lock331db00 (teardown)
// CI hash: 0x17b1fc0 ??__Fg_lock331db00@@YAXXZ
// 0x17b23a0 g_lock332df10 (teardown)
// CI hash: 0x17b23a0 ??__Fg_lock332df10@@YAXXZ
// 0x17b8380 g_lock33516f8 (teardown)
// CI hash: 0x17b8380 ??__Fg_lock33516f8@@YAXXZ
// Each initializer calls InitializeCriticalSection on the same address and registers
// its corresponding teardown. The first lock is also used at 0x345830.
#include "Lock174a460.h"

// Each lock is destroyed when the program ends.
Lock174a460 g_lock31dfb90;  // initialized at 0x1d250
Lock174a460 g_lock32035a8;  // initialized at 0x8bc60
Lock174a460 g_lock3211b70;  // initialized at 0x96f20
Lock174a460 g_lock3220b20;  // initialized at 0x97ed0
Lock174a460 g_lock32442a8;  // initialized at 0xa3e40
Lock174a460 g_lock3244320;  // initialized at 0xa4620
Lock174a460 g_lock331c580;  // initialized at 0xe4fc0
Lock174a460 g_lock331d900;  // initialized at 0xe53e0
Lock174a460 g_lock331db00;  // initialized at 0xe5700
Lock174a460 g_lock332df10;  // initialized at 0xe81f0
Lock174a460 g_lock33516f8;  // initialized at 0xf6b50
