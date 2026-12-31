// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin 0x1792af0 (unmapped/support/LocalizedText_1792af0) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1748140 g_table31db5d0 (teardown)
// 0x1748160 g_table31cf0e0 (teardown)
// 0x17b2ae0 g_table332e480 (teardown)
// 0x17c1730 g_unk33d4110 (teardown)
// CI hash: 0x1748140 ??__Fg_table31db5d0@@YAXXZ
// CI hash: 0x1748160 ??__Fg_table31cf0e0@@YAXXZ
// CI hash: 0x17b2ae0 ??__Fg_table332e480@@YAXXZ
// CI hash: 0x17c1730 ??__Fg_unk33d4110@@YAXXZ
// Adapted bodies: the compared bodies are adapted from the merged twin 0x1792af0 (unmapped/support/LocalizedText_1792af0).
#include "TableEntry_31db5d0.h"

// Compared are the functions that destroy these tables, and one single entry, when the program ends.
TableEntry_31db5d0 g_table31db5d0[0x2d5];  // compared: 0x1748140
TableEntry_31cf0e0 g_table31cf0e0[0x189e];  // compared: 0x1748160
TableEntry_332e480 g_table332e480[0x20];  // compared: 0x17b2ae0
TableEntry_332e480 g_unk33d4110;  // compared: 0x17c1730
