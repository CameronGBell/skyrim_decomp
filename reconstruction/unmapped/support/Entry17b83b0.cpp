// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x17b83b0 g_entries3356180 (teardown)
// CI hash: 0x17b83b0 ??__Fg_entries3356180@@YAXXZ
// Initializer 0xf6b80 assigns both strings through 0x10d710. The lookup at 0x12ccb50
// uses both buffers. The destructor releases them in reverse order through 0x10d6a0.
#include "Entry17b83b0.h"

// Destroys the entries when the program ends.
StringPair g_entries3356180[15] = {
    { input3356180_0First, input3356180_0Second },
    { input3356180_1First, input3356180_1Second },
    { input3356180_2First, input3356180_2Second },
    { input3356180_3First, input3356180_3Second },
    { input3356180_4First, input3356180_4Second },
    { input3356180_5First, input3356180_5Second },
    { input3356180_6First, input3356180_6Second },
    { input3356180_7First, input3356180_7Second },
    { input3356180_8First, input3356180_8Second },
    { input3356180_9First, input3356180_9Second },
    { input3356180_10First, input3356180_10Second },
    { input3356180_11First, input3356180_11Second },
    { input3356180_12First, input3356180_12Second },
    { input3356180_13First, input3356180_13Second },
    { input3356180_14First, input3356180_14Second }
};
