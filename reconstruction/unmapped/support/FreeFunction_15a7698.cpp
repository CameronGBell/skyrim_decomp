// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-os.json
// 0x15a7698 __scrt_initialize_crt
// CI hash: 0x15a7698 __scrt_initialize_crt
// Adapted bodies: none.
#include "FreeFunction_15a7698.h"

// Starts both runtime components in order and runs the cleanup hook if the second fails.
bool __cdecl __scrt_initialize_crt(CrtModuleType a_moduleType)
{
    if (a_moduleType == CrtModuleType::kDll) {
        g_crtUninitFlag369A1F8 = true;
    }

    __isa_available_init();

    if (!InitHelperA15B9DA0()) {
        return false;
    }

    if (!InitHelperB15B9DA0()) {
        UninitHelperB15B9DAC(false);
        return false;
    }

    return true;
}
