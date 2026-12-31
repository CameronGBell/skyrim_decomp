// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSDistantTreeBlock::AllocateStaticData from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407b0000_0_f4.cpp:837 (CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x50c100 BGSDistantTreeBlock::AllocateStaticData
#include "BGSDistantTreeBlock_50c100.h"

static constexpr std::uint32_t kTreeContext = 0x57;
static constexpr std::size_t   kDataFolderLength = 5;  // the file system wants names without the folder in front

// Loads what all distant trees of a world share: the kinds of trees, their texture and how they blend.
void BGSDistantTreeBlock::AllocateStaticData(TESWorldSpace* apWorld)
{
    AutoMemContext context(kTreeContext);

    char typesPath[260] = {};
    Function51cbc0(typesPath, sizeof(typesPath), apWorld->GetFormEditorID());

    BSTSmartPointer<BSResource::Stream> stream;
    if (BSResource::GetOrCreateStream(typesPath + kDataFolderLength, stream, false, nullptr) == BSResource::EC_NONE) {
        char texturePath[260] = {};
        Function51cb90(texturePath, sizeof(texturePath), apWorld->GetFormEditorID());

        NiPointer<NiTexture> texture;
        Functionfd39a0(texturePath, texture, true, false, 3, false, false);

        g_treeTexture31f4e00 = texture;
        g_distantTreeTexture = g_treeTexture31f4e00.get();
        if (g_distantTreeTexture) {
            BSResourceNiBinaryStream typesFile(stream, true, false);
            Function50b8b0(typesFile);

            g_treeLODAlphaProperty31f4e08 = new NiAlphaProperty();
            // Test against the threshold instead of blending; the test passes above it.
            g_treeLODAlphaProperty31f4e08->SetAlphaTesting(true);
            g_treeLODAlphaProperty31f4e08->SetAlphaBlending(false);
            g_treeLODAlphaProperty31f4e08->alphaThreshold = 0x80;
            g_treeLODAlphaProperty31f4e08->SetTestMode(NiAlphaProperty::TEST_GREATER);
        }
    }
    g_staticDataLoaded31f4de8 = true;
}
