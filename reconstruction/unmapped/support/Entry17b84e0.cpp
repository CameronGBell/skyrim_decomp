// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x17b84e0 g_entries33563a0 (teardown)
// CI hash: 0x17b84e0 ??__Fg_entries33563a0@@YAXXZ
// Initializer 0xf7c30 builds each name at 0x10d710 and stores a numeric value.
// The search at 0x12ed020 compares names in order. Teardown releases the string at 0x10d6a0.
#include "Entry17b84e0.h"

// Destroys the entries when the program ends.
NamedOption g_entries33563a0[19] = {
    { input33563a0_0Name, input33563a0_0Value },
    { input33563a0_1Name, input33563a0_1Value },
    { input33563a0_2Name, input33563a0_2Value },
    { input33563a0_3Name, input33563a0_3Value },
    { input33563a0_4Name, input33563a0_4Value },
    { input33563a0_5Name, input33563a0_5Value },
    { input33563a0_6Name, input33563a0_6Value },
    { input33563a0_7Name, input33563a0_7Value },
    { input33563a0_8Name, input33563a0_8Value },
    { input33563a0_9Name, input33563a0_9Value },
    { input33563a0_10Name, input33563a0_10Value },
    { input33563a0_11Name, input33563a0_11Value },
    { input33563a0_12Name, input33563a0_12Value },
    { input33563a0_13Name, input33563a0_13Value },
    { input33563a0_14Name, input33563a0_14Value },
    { input33563a0_15Name, input33563a0_15Value },
    { input33563a0_16Name, input33563a0_16Value },
    { input33563a0_17Name, input33563a0_17Value },
    { input33563a0_18Name, input33563a0_18Value }
};
