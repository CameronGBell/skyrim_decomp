// Source exposure: mixed (pinned image listing and shared headers with community declarations and sibling credits).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x50bfa0 Obj50bfa0::Function50bfa0
// Adapted bodies: none
// CI hash: 0x50bfa0 ?Function50bfa0@Obj50bfa0@@SAXXZ
#include "Obj50bfa0.h"

// Detach each tree shape before freeing the type table and shared tree textures.
void Obj50bfa0::Function50bfa0()
{
    AutoMemContext context(0x57);
    for (std::uint32_t i = 0; i < g_treeTypes31f4e10.QSize(); ++i) {
        g_treeTypes31f4e10[i].shape = nullptr;
    }
    g_treeTypes31f4e10.Clear(true);
    g_treeLODAlphaProperty31f4e08 = nullptr;
    g_treeTexture31f4e00 = nullptr;
    g_distantTreeTexture = nullptr;
    g_staticDataLoaded31f4de8 = false;
}
