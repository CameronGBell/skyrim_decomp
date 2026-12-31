// Source exposure: mixed (the pinned image listing and CrashLogger PDB declarations).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x17b82e0 g_entries3351620 (teardown)
// CI hash: 0x17b82e0 ??__Fg_entries3351620@@YAXXZ
// 0x17b8300 g_entries3351560 (teardown)
// CI hash: 0x17b8300 ??__Fg_entries3351560@@YAXXZ
// Initializers 0xf66b0 and 0xf68b0 construct the leading fixed string at 0xeb0f90
// and set the trailing integers. Element cleanup delegates to the string destructor at 0xeb1100.
#include "Entry17b82e0.h"

// The entries of each table are destroyed when the program ends.
StringRecord g_entries3351620[12] = {
    { input3351620_0Name, input3351620_0First, input3351620_0Second },
    { input3351620_1Name, input3351620_1First, input3351620_1Second },
    { input3351620_2Name, input3351620_2First, input3351620_2Second },
    { input3351620_3Name, input3351620_3First, input3351620_3Second },
    { input3351620_4Name, input3351620_4First, input3351620_4Second },
    { input3351620_5Name, input3351620_5First, input3351620_5Second },
    { input3351620_6Name, input3351620_6First, input3351620_6Second },
    { input3351620_7Name, input3351620_7First, input3351620_7Second },
    { input3351620_8Name, input3351620_8First, input3351620_8Second },
    { input3351620_9Name, input3351620_9First, input3351620_9Second },
    { input3351620_10Name, input3351620_10First, input3351620_10Second },
    { input3351620_11Name, input3351620_11First, input3351620_11Second }
};
StringRecord g_entries3351560[12] = {
    { input3351560_0Name, input3351560_0First, input3351560_0Second },
    { input3351560_1Name, input3351560_1First, input3351560_1Second },
    { input3351560_2Name, input3351560_2First, input3351560_2Second },
    { input3351560_3Name, input3351560_3First, input3351560_3Second },
    { input3351560_4Name, input3351560_4First, input3351560_4Second },
    { input3351560_5Name, input3351560_5First, input3351560_5Second },
    { input3351560_6Name, input3351560_6First, input3351560_6Second },
    { input3351560_7Name, input3351560_7First, input3351560_7Second },
    { input3351560_8Name, input3351560_8First, input3351560_8Second },
    { input3351560_9Name, input3351560_9First, input3351560_9Second },
    { input3351560_10Name, input3351560_10First, input3351560_10Second },
    { input3351560_11Name, input3351560_11First, input3351560_11Second }
};
