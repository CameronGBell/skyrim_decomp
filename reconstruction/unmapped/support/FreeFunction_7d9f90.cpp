// Source exposure: mixed (pinned image, included community declarations and CrashLogger PDB names).
// Code origin: adapted from unmapped/support/FreeFunction_7d9dc0.cpp (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7d9f90 RequestAnimationWithResult7d9f90
// CI hash: 0x7d9f90 ?RequestAnimationWithResult7d9f90@@YAPEAXPEAUAnimationActor7d9dc0@@PEBHPEAUAnimationGraph7d9dc0@@IIPEAX33_N@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: RequestAnimationWithResult7d9f90
#include "FreeFunction_7d9f90.h"

// Request the graph's files if an event resolves or the graph has entries of its own; the manager reports to a_result.
void* RequestAnimationWithResult7d9f90(AnimationActor7d9dc0* actor, const int* action, AnimationGraph7d9dc0* graph,
    unsigned int priority, unsigned int flags, void* context, void* callback, void* a_result, bool queued)
{
    void* result = nullptr;
    IdleName event;
    if (g_animationFileSource31e09f8 && g_animationFileManager31e0b30 &&
        (ResolveEvent7d9dc0(actor, action, event) || graph->count > 0)) {
        AnimationFileList7da400 files;
        CollectFiles7d9f90(g_animationFileSource31e09f8, &actor->provider, event, graph, files);
        result = g_animationFileManager31e0b30->RequestFilesWithResult(
            priority, files, flags, context, callback, a_result, queued);
    }
    return result;
}
