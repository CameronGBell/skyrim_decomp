// Source exposure: mixed (the Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing; the sources the included headers name; run-time type information in included headers).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the first steps agree, the detaching and the four materials are not in it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x505220 BGSDistantObjectBlock::BGSDistantObjectBlock
// Adapted bodies: the first steps of BGSDistantObjectBlock::BGSDistantObjectBlock, from momusdigital/f4_decomp src/f4staging/f4blk_1407a0000_7_f4_mbstarray.cpp, revision ac7151ed, CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407a0000_7_f4_mbstarray.cpp:124
#include "BGSDistantObjectBlock_505220.h"

// Takes the model from the loaded file and looks up the materials for snow and ash once. Without ash materials, the snow
// materials stand in for them. The original also makes a static name for each material and does not use it here.
BGSDistantObjectBlock::BGSDistantObjectBlock(BGSTerrainNode* apNode, BSStream& arLoadedStream) :
    pNode(apNode), bDoneLoading(false), bAttached(false), bPrepared(false)
{
    AutoMemContext context(kDistantObjectContext);

    if (arLoadedStream.topObjects._data[0]->AsNode()) {
        spNode = static_cast<NiNode*>(arLoadedStream.topObjects._data[0].get());
        if (spNode->AsMultiBoundNode()) {
            Detach();
        }
    }

    if (!g_snowLODMaterial31eea88) {
        static const BSFixedStringCI name(kSnowLODName18e16a8);
        if (TESForm* const material = Function154440(kSnowLODMaterial)) {
            g_snowLODMaterial31eea88 = static_cast<BGSMaterialObject*>(material);
        }
    }
    if (!g_snowLODMaterialHD31eea90) {
        static const BSFixedStringCI name(kSnowLODNameHD18e16b8);
        if (TESForm* const material = Function154440(kSnowLODMaterialHD)) {
            g_snowLODMaterialHD31eea90 = static_cast<BGSMaterialObject*>(material);
        }
    }
    if (!g_ashLODMaterial31eea98) {
        static const BSFixedStringCI name(kAshLODName18e16d0);
        if (TESForm* const material = Function154440(kAshLODMaterial)) {
            g_ashLODMaterial31eea98 = static_cast<BGSMaterialObject*>(material);
        }
    }
    if (!g_ashLODMaterialHD31eeaa0) {
        static const BSFixedStringCI name(kAshLODNameHD18e16e0);
        if (TESForm* const material = Function154440(kAshLODMaterialHD)) {
            g_ashLODMaterialHD31eeaa0 = static_cast<BGSMaterialObject*>(material);
        }
    }
    if (!g_ashLODMaterial31eea98 || !g_ashLODMaterialHD31eeaa0) {
        g_ashLODMaterial31eea98 = g_snowLODMaterial31eea88;
        g_ashLODMaterialHD31eeaa0 = g_snowLODMaterialHD31eea90;
    }
}
