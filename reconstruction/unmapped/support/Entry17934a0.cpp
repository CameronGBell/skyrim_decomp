// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x17934a0 g_entries3220c70 (teardown)
// CI hash: 0x17934a0 ??__Fg_entries3220c70@@YAXXZ
// 0x17934c0 g_entries3220d70 (teardown)
// CI hash: 0x17934c0 ??__Fg_entries3220d70@@YAXXZ
// 0x17934e0 g_entries3220b70 (teardown)
// CI hash: 0x17934e0 ??__Fg_entries3220b70@@YAXXZ
// Initializers 0x97f40, 0x97ff0 and 0x980a0 each build four entries with distinct
// arguments. The second subobject is copied at offset 0x28 and destroyed before the key.
#include "Entry17934a0.h"

// The entries of each table are destroyed when the program ends.
LookupEntry g_entries3220c70[4] = {
    { input3220c70_0Key, LookupValue(input3220c70_0Value) },
    { input3220c70_1Key, LookupValue(input3220c70_1Value) },
    { input3220c70_2Key, LookupValue(input3220c70_2Value) },
    { input3220c70_3Key, LookupValue(input3220c70_3Value) }
};
LookupEntry g_entries3220d70[4] = {
    { input3220d70_0Key, LookupValue(input3220d70_0Value) },
    { input3220d70_1Key, LookupValue(input3220d70_1Value) },
    { input3220d70_2Key, LookupValue(input3220d70_2Value) },
    { input3220d70_3Key, LookupValue(input3220d70_3Value) }
};
LookupEntry g_entries3220b70[4] = {
    { input3220b70_0Key, LookupValue(input3220b70_0Value) },
    { input3220b70_1Key, LookupValue(input3220b70_1Value) },
    { input3220b70_2Key, LookupValue(input3220b70_2Value) },
    { input3220b70_3Key, LookupValue(input3220b70_3Value) }
};
