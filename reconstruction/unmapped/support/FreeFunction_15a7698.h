// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// __scrt_initialize_crt, __isa_available_init: CRASHLOGGER_PDB(59818@2026.10.24)
// CrtModuleType, kDll, kExe, InitHelperA15B9DA0, InitHelperB15B9DA0: GUESS(low)
#pragma once

#include "FreeFunction_15a787c.h"

// What kind of module starts the runtime.
enum class CrtModuleType : int
{
    kDll = 0,
    kExe = 1,
};

extern "C" int __cdecl __isa_available_init();  // callee at 0x15a80a8
// Two start hooks whose identical code is folded at 0x15b9da0.
bool InitHelperA15B9DA0();
bool InitHelperB15B9DA0();

extern "C" bool __cdecl __scrt_initialize_crt(CrtModuleType a_moduleType);  // compared: 0x15a7698
