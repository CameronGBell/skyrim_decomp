// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0xfc0b0 g_lengthfc0b0 (initializer)
// CI hash: 0xfc0b0 ??__Eg_lengthfc0b0@@YAXXZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// The helper at 0x128ebf0 counts 16-bit units up to zero. The 64-bit result at
// address 0x20d6240 is read at 0x13dbbc0 and 0x13dbc80. This scalar needs no destructor.
#include "FreeFunction_fc0b0.h"

// Cache the length of the wide string, excluding its terminator.
std::uint64_t g_lengthfc0b0 = WideStringLength(g_textfc0b0);
