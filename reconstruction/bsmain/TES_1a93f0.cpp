// Source exposure: mixed (the pinned image listing; a New Vegas sibling body; CrashLogger PDB names; community declarations and an FO4 PDB name through the included headers; run-time type information through an included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1a93f0 TES::InitSDM
// Adapted bodies: none
#include "TES_1a93f0.h"

#include <new>

// Sets up the shared data of the face, splatter and other systems and makes the two job lists for animated cells and references.
void TES::InitSDM()
{
    AutoMemContext context(kStartupMemoryContext);

    BSFaceGenAnimationData::InitSDM();
    BSFaceGenModelExtraData::InitSDM();
    BSFaceGenBaseMorphExtraData::InitSDM();
    if (!g_idleManager3b8390) {
        g_idleManager3b8390 = new (g_idleManagerStorage21a2780) TESIdleManager;
    }
    BGSAddonNodeSoundHandleExtra::InitSDM();
    BSSplatterExtraData::InitSDM();
    Function5106b0();
    Function504ad0();
    Function50a8b0();
    Function3ce9b0();
    Function2b78d0();

    g_jobList219e7d8.reset(new JobList(BSFixedString(g_cellAnimations17f4200), kJobListFlags, g_setting20776d0.data.u, kJobListSize, kJobListSize,
                                       g_setting20776e8.data.u, false, nullptr, false));
    g_jobList219e7e0.reset(new JobList(BSFixedString(g_updateAnimatedRefs17f4218), kJobListFlags, g_setting2077700.data.u, kJobListSize, kJobListSize,
                                       g_setting2077718.data.u, false, nullptr, false));
}
