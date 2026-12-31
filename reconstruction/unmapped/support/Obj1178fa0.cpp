// Source exposure: mixed (pinned image and community, sibling, RTTI, map and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1178fa0 Obj1178fa0::Function1178fa0
// Adapted bodies: none
// CI hash: 0x1178fa0 ?Function1178fa0@Obj1178fa0@@QEAAIPEBDI@Z
#include "Obj1178fa0.h"

// Refresh the first matching debug line or append a new display entry.
// The engine heap must satisfy both allocations.
std::uint32_t Obj1178fa0::Function1178fa0(const char* value, std::uint32_t key)
{
    AutoMemContext context(kDebugTextContext);
    bool found = false;
    BSSpinLockGuard guard(lock);
    for (std::uint32_t i = 0; !found && i < drawnTexts.QSize(); ++i) {
        if (drawnTexts[i]->key == key) {
            drawnTexts[i]->line->text.Set(value);
            drawnTexts[i]->age = 0;
            found = true;
        }
    }
    if (!found) {
        auto* line = new DebugTextData;
        line->text.Set(value);
        auto* entry = new DrawnText11780d0;
        entry->key = key;
        entry->line = line;
        entry->age = 0;
        // NOTE: original ignores an array insertion failure.
        drawnTexts.Add(entry);
    }
    return key;
}
