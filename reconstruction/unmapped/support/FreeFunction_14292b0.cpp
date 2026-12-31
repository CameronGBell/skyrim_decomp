// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: written from the pinned image listing after the merged 0x1429480 (unmapped/support/FreeFunction_1429480), which reads a list of doubles in the same way.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x14292b0 Function14292b0
// Adapted bodies: Function14292b0, from Function1429480 (unmapped/support/FreeFunction_1429480.cpp, this project, CC0-1.0).
#include "FreeFunction_14292b0.h"

// Reads a list of numbers from the source and hands it to the caller, who may pass no list to only test the read.
ReadResult_1429480 Function14292b0(const ConfigSource_1429480* a_source, const char* a_path, NumberList_14292b0* a_out)
{
    NumberList_14292b0       numbers;
    const ReadResult_1429480 result = ToReadResult_1429480(Function1426770(a_source->document->root, a_path, numbers));
    if (a_out) {
        MoveAssign_14292b0(*a_out, numbers);
    }
    return result;
}
