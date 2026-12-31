// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Targets: sse-steam-1-7-104:0xb0390
// 0xb0390 g_key_b0390 (startup)
// CI hash: 0xb0390 ??__Eg_key_b0390@@YAXXZ
#include "FreeFunction_b0390.h"

// Registers the global key with the lazily initialized registry under allocation context 0x74.
Key_b0390 g_key_b0390{ g_keyName_b0390 };
