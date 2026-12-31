// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the class and method names come from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// 0xdf3ff0 GFxLog::~GFxLog (scalar deleting destructor compared)
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxLog_df3ff0.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
GFxLog::GFxLog()
{
}
