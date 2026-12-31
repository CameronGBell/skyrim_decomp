// Source exposure: mixed (community declarations; class names from the image RTTI; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2aec40 TESObjectLAND::ClearLandData
// Adapted bodies: TESObjectLAND::ClearLandData, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_1_f4.cpp:359 (CC0-1.0)
#include "TESObjectLAND_2aec40.h"

// Takes the land out of the scene and the physics world and drops what it still loads.
void TESObjectLAND::ClearLandData()
{
    AutoMemContext context(kLandMemoryContext);
    queuedTextures = nullptr;
    if (loadedData) {
        bhkWorld* world = parentCell ? parentCell->GetbhkWorld() : nullptr;
        if (world && loadedData->unk49B0.get()) {
            loadedData->unk49B0->RemoveFromCurrentWorld();
        }
        loadedData->unk49B0 = nullptr;

        for (std::int32_t i = 0; i < 4; ++i) {
            if (loadedData->mesh[i]) {
                // guess: the portal graph is not told about it, so the last flag has no effect here.
                g_shadowSceneNode20d68b0->UpdateAlwaysRenderObject(loadedData->mesh[i], false, true);
                loadedData->mesh[i]->DetachChildAt2(0);
            }
            loadedData->mesh[i] = nullptr;
        }

        if (loadedData->border.get()) {
            if (loadedData->border->parent) {
                loadedData->border->parent->DetachChild2(loadedData->border.get());
            }
            loadedData->border = nullptr;
        }
    }
}
