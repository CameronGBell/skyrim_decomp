// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Adapted bodies: none.
// 0xa81c30 std::allocator<>::deallocate
// CI hash: 0xa81c30 ?deallocate@?$allocator@UStdElementa81c30@@@std@@QEAAXQEAUStdElementa81c30@@_K@Z
// deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
#include "StdElementa81c30.h"

// Frees an array of 40-byte elements.
template void std::allocator<StdElementa81c30>::deallocate(StdElementa81c30*, std::size_t);
