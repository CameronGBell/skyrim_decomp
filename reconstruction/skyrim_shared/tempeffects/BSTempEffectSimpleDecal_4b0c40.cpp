// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; community declarations; neighbor units).
// Code origin: original reconstruction from the pinned image listing; the member release order and scene-graph calls follow the merged simple-decal and shadow-scene units named in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4b0c40 BSTempEffectSimpleDecal::~BSTempEffectSimpleDecal
// Adapted bodies: none
#include "BSTempEffectSimpleDecal_4b0c40.h"

// Releases the shape the decal was built from, detaches the temporary shape from the scene, and drops the stream
// allocations before the members are destroyed.
BSTempEffectSimpleDecal::~BSTempEffectSimpleDecal()
{
    avShape = nullptr;
    decalNode = nullptr;

    if (!permanent && effect3D) {
        if (g_shadowSceneNode) {
            g_shadowSceneNode->UpdateAlwaysRenderObject(effect3D, false, true);
        }
        if (effect3D->parent) {
            effect3D->parent->DetachChild2(effect3D);
        }
        effect3D = nullptr;
    }

    Function4b0dc0();

    if (unk55 && g_decalManager21a3df8) {
        --g_decalManager21a3df8->decalCount;
    }
}
