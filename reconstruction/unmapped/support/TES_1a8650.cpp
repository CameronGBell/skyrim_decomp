// Source exposure: mixed (the run-time type information of the pinned image; CrashLogger PDB names; community headers; the pinned image listing; the merged bsmain/TES_1a4170.cpp; an FO4 PDB name via the shared AutoMemContext header; bscore/MemoryManager.h, gamebryo/nimain/NiPointer.h and bscore/AutoMemContext.h, labelled there; sibling bodies named by the origin check only, not opened).
// Code origin: written from the pinned image listing, except the bodies listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TES::CreateTextureImage, from the merged bsmain/TES_1a4170.cpp
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_9_f4.cpp:103 resembles BSTSmartPointer::~BSTSmartPointer (by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401a0000_6_f4.cpp:129 resembles BSTSmartPointer::operator= (by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141710000_1_o2.cpp:228 resembles BSAutoQueuedResourceCollection::~BSAutoQueuedResourceCollection (by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// 0x1a8650 TES::PreloadBloodEffects
// CI hash: 0x1a8650 ?PreloadBloodEffects@TES@@QEAAXXZ
#include "TES_1a8650.h"

// Once per game: queues the blood spray and water splash models under one parent task, then loads the blood
// decal texture when one is named.
void TES::PreloadBloodEffects()
{
    if (queuedBloodSprayWaterSplashHandle) {
        return;
    }

    AutoMemContext context(kBloodEffectsMemoryContext);
    static const char* const models[] = { g_bloodSprayModel20a66b0, g_waterSplashModel20a94e8 };

    queuedBloodSprayWaterSplashHandle = new QueuedFile(kBloodEffectsPriority, nullptr);
    BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles> handles(queuedBloodSprayWaterSplashHandle.get(), kBloodEffectsPriority);
    for (std::uint32_t i = 0; i < 2; ++i) {
        BSModelDB::DBTraits::ArgsType args;
        handles.Queue(models[i], args);
    }

    if (*g_bloodDecalTexture20a66f8) {
        char path[kTexturePathSize];
        sprintf_s(path, sizeof(path), g_texturePathFormat17f41f0, g_dataFolder17f41e4, g_texturesFolder17f41d8, g_bloodDecalTexture20a66f8);
        CreateTextureImage(path, bloodDecalTexture, false, false);
    }
}
