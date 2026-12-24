// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6edb00 Function6edb00
// Adapted bodies: none.
#include "FreeFunction_6edb00.h"

// Step back on a failed check or advance when the procedure requests it.
bool Function6edb00(Process_6edb00* process, void* context)
{
    auto* procedure = process->procedure;
    if (procedure && !procedure->dispatch->check(procedure, context, 0, g_interval_6edb00, false)) {
        AdjustIndex_6edb00(process, context, -1);
    }
// BUG: A missing procedure still reaches the flag test.
    else if (static_cast<unsigned char>(process->procedure->flags >> 2) & 1u) {
        AdjustIndex_6edb00(process, context, 1);
    }
    return false;
}
