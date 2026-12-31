// Source exposure: mixed (the pinned image listing; unmapped/support/FreeFunction_582c40.h, labelled there).
// Code origin: original; one static array for each function
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// g_items3210e40: from unmapped/support/FreeFunction_582c40.h, labelled there
// Adapted bodies: none.
// 0x173bd40 g_pointers369adc8 (teardown)
// CI hash: 0x173bd40 ??__Fg_pointers369adc8@@YAXXZ
// 0x1791420 g_items3210e40 (teardown)
// CI hash: 0x1791420 ??__Fg_items3210e40@@YAXXZ
#include "NameArray582c40_173bd40.h"

// Arrays of pointers whose storage is freed when the process ends.
// NOTE: a merged unit reads the first pointer of the array at 0x369adc8 by itself.
std::vector<void*> g_pointers369adc8;        // 0x369adc8
std::vector<Item582c40*> g_items3210e40;     // 0x3210e40
