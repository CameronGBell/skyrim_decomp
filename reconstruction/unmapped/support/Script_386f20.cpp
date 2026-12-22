// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x386f20 Script::Execute
// CI hash: 0x386f20 ?Execute@Script@@QEAA_NPEAX000_N11M@Z
// Adapted bodies: none.
#include "Script_386f20.h"

#include <intrin.h>

// Reuse the first execution frame and isolate nested calls in temporary frames.
bool Script::Execute(void* source, void* target, void* context, void* data,
                     bool flagA, bool flagB, bool flagC, float time)
{
    bool result;
// Reserve the shared frame only for the first caller.
    if (_InterlockedIncrement(&ScriptDepth) == 1) {
        if (!cached)
            cached = new ScriptFrame;
        active = cached;
        result = ScriptRun(active, source, target, context, data, flagA, flagB, flagC, time);
        active = nullptr;
    } else {
        auto* frame = new ScriptFrame;
        auto* previous = active;
        active = frame;
        result = ScriptRun(frame, source, target, context, data, flagA, flagB, flagC, time);
        active = previous;
        delete frame;
    }
// Release this caller's share of the depth count.
    _InterlockedDecrement(&ScriptDepth);
    return result;
}
