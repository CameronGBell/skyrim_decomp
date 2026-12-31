// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Targets: sse-steam-1-7-104:0xceeaa0
// 0xceeaa0 Owner_ceeaa0::Owner_ceeaa0
#include "FreeFunction_ceeaa0.h"

// Registers the singleton instance, initializes member arrays and fields, reserves arr108, and runs startup hooks.
Owner_ceeaa0::Owner_ceeaa0() :
    unk120(-1),
    unk124(0x80000000u),
    unk128(false),
    unk129(false),
    unk12A(false)
{
    if (!g_global_ceeaa0) {
        g_global_ceeaa0 = InitGlobal_d04050(&g_initArg_ceeaa0);
    }
    std::memset(unk60, 0, sizeof(unk60));
    arr108.Reserve(10);
    InitStep1_cf17d0(g_param_ceeaa0, 7);
    InitStep2_cef0f0();
    InitStep3_cefed0();
    unk12C = 0;
}
