// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x17b83d0 g_entries3355c60 (teardown)
// CI hash: 0x17b83d0 ??__Fg_entries3355c60@@YAXXZ
// Initializer 0xf6fd0 assigns both strings through 0x10d710. The lookup at 0x12ccb50
// uses both buffers. The destructor releases them in reverse order through 0x10d6a0.
#include "Entry17b83d0.h"

// Destroys the entries when the program ends.
StringPair g_entries3355c60[41] = {
    { input3355c60_0First, input3355c60_0Second },
    { input3355c60_1First, input3355c60_1Second },
    { input3355c60_2First, input3355c60_2Second },
    { input3355c60_3First, input3355c60_3Second },
    { input3355c60_4First, input3355c60_4Second },
    { input3355c60_5First, input3355c60_5Second },
    { input3355c60_6First, input3355c60_6Second },
    { input3355c60_7First, input3355c60_7Second },
    { input3355c60_8First, input3355c60_8Second },
    { input3355c60_9First, input3355c60_9Second },
    { input3355c60_10First, input3355c60_10Second },
    { input3355c60_11First, input3355c60_11Second },
    { input3355c60_12First, input3355c60_12Second },
    { input3355c60_13First, input3355c60_13Second },
    { input3355c60_14First, input3355c60_14Second },
    { input3355c60_15First, input3355c60_15Second },
    { input3355c60_16First, input3355c60_16Second },
    { input3355c60_17First, input3355c60_17Second },
    { input3355c60_18First, input3355c60_18Second },
    { input3355c60_19First, input3355c60_19Second },
    { input3355c60_20First, input3355c60_20Second },
    { input3355c60_21First, input3355c60_21Second },
    { input3355c60_22First, input3355c60_22Second },
    { input3355c60_23First, input3355c60_23Second },
    { input3355c60_24First, input3355c60_24Second },
    { input3355c60_25First, input3355c60_25Second },
    { input3355c60_26First, input3355c60_26Second },
    { input3355c60_27First, input3355c60_27Second },
    { input3355c60_28First, input3355c60_28Second },
    { input3355c60_29First, input3355c60_29Second },
    { input3355c60_30First, input3355c60_30Second },
    { input3355c60_31First, input3355c60_31Second },
    { input3355c60_32First, input3355c60_32Second },
    { input3355c60_33First, input3355c60_33Second },
    { input3355c60_34First, input3355c60_34Second },
    { input3355c60_35First, input3355c60_35Second },
    { input3355c60_36First, input3355c60_36Second },
    { input3355c60_37First, input3355c60_37Second },
    { input3355c60_38First, input3355c60_38Second },
    { input3355c60_39First, input3355c60_39Second },
    { input3355c60_40First, input3355c60_40Second }
};
