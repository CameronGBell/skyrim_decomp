// Source exposure: mixed (the pinned image listing; run-time type information, CrashLogger PDB names, community declarations and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11b90f0 BSPathing::Function11b90f0
// CI hash: 0x11b90f0 ?Function11b90f0@BSPathing@@QEAA_NAEBV?$BSTSmartPointer@VBSPathingRequest@@@@AEBV?$BSTSmartPointer@VBSPathingSolution@@@@@Z
// Adapted bodies: none in this file; the headers name their own
// memContext, result, requestType, factory: GUESS(low)
#include "BSPathing_11b90f0.h"

// Has the factory for this type of request build the path, then checks what it built.
bool BSPathing::Function11b90f0(const BSTSmartPointer<BSPathingRequest>& a_request, const BSTSmartPointer<BSPathingSolution>& a_solution)
{
    AutoMemContext memContext(kPathingMemoryContext);
    bool           result = false;
    if (a_request && a_solution) {
        const std::uint32_t       requestType = a_request->GetType();
        const PathBuilderFactory* factory = PathBuilderFactories::GetSingleton().factories.Find(requestType);
        if (factory) {
            ClearTriangleData(a_request->start.location);
            ClearTriangleData(a_request->goal.location);
            result = factory->Build(a_request, a_solution);
            // The path is checked even when the build failed but left an incomplete one; the answer then stays false.
            if (result || a_solution->incompletePath) {
                if (!IsValid(*a_solution.get())) {
                    result = false;
                }
            }
        }
    }
    return result;
}
