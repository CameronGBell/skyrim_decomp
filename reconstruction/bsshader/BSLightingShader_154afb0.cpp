// Source exposure: mixed (community headers, CrashLogger PDB names, FO4 sibling sources, and 2013 map names through the included header; sibling units of the same class; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x154afb0 BSLightingShader::Function154afb0
// CI hash: 0x154afb0 ?Function154afb0@BSLightingShader@@QEAAXXZ
// Adapted bodies: none here; those of the header are named there.
// guard, i, loader, fileName: GUESS(low)
#include "BSLightingShader_154afb0.h"

// Loads the shaders of every technique that was asked for, in rising order, and ends the building of variants on this thread.
void BSLightingShader::Function154afb0()
{
    if (g_array_3436438._size > 0) {
        BSNonReentrantSpinLockGuard guard(g_pendingLock3436450);
        for (std::uint32_t i = 0; i < g_array_3436438._size; ++i) {
            Append(g_array_3436420, ItemAt(g_array_3436438, i));
        }
        g_array_3436438.Clear(false);
    }

    if (g_array_3436420._size > 0) {
        Sort(g_array_3436420, Order124ff20());
        for (std::uint32_t i = 0; i < g_array_3436420._size; ++i) {
            char fileName[260];
            Function118990(fileName, sizeof(fileName), kShaderFileFormat, ItemAt(g_array_3436420, i));
            Global32309e0* const loader = g_global32309e0;
            loader->Function15628c0(kLightingGroup, fileName, Leaf1589a70_Invoke(), &vertexShaders, &pixelShaders);
            Function154ad10(ItemAt(g_array_3436420, i));
        }
        g_array_3436420.Clear(false);
    }

    BSLightingShader_buildingVariants_tls_0x9ec = false;
}
