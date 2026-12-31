// Source exposure: mixed (pinned image, included community declarations and CrashLogger PDB names).
// Code origin: adapted from unmapped/support/FreeFunction_7da400.cpp (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7d9dc0 RequestAnimation7d9dc0
// CI hash: 0x7d9dc0 ?RequestAnimation7d9dc0@@YAPEAXPEAUAnimationActor7d9dc0@@PEBHPEAUAnimationGraph7d9dc0@@IIPEAX3_N@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "FreeFunction_7d9dc0.h"

// Request the graph's files if an event resolves or the graph has entries of its own.
void* RequestAnimation7d9dc0(AnimationActor7d9dc0* actor, const int* action, AnimationGraph7d9dc0* graph,
    unsigned priority, unsigned flags, void* context, void* callback, bool queued)
{
    void* result = nullptr;
    IdleName event;
    if (g_animationFileSource31e09f8 && g_animationFileManager31e0b30 &&
        (ResolveEvent7d9dc0(actor, action, event) || graph->count > 0)) {
        AnimationFileList7da400 files;
        CollectFiles7d9dc0(g_animationFileSource31e09f8, &actor->provider, event, graph, files);
        result = g_animationFileManager31e0b30->RequestFiles(priority, files, flags, context, callback, queued);
    }
    return result;
}
