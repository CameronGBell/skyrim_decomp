// Source exposure: mixed (the pinned image listing and its RTTI, CommonLibSSE-NG declarations, CommonLibSSE arena code through REntryCache_20c710.h, CrashLogger PDB and sibling symbol map names through the included headers).
// Code origin: reconstructed from the pinned image listing using the adjacent constructor at 0xbe2c70.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbe2d50 BSResourceAssetLoader::BSResourceAssetLoader
// CI hash: 0xbe2d50 ??0BSResourceAssetLoader@@QEAA@XZ
// Adapted bodies: the overload in bshavok/BSResourceAssetLoader_be2c70.cpp, with a null argument.
#include "BSResourceAssetLoader_be2d50.h"

// Allocate the scratch table and clear its pointer slots.
BSResourceAssetLoader::BSResourceAssetLoader() :
    table(kSlotCount * sizeof(void*), kScratchAlignment), unk68(0), unk70(0), unk78(nullptr), unk80(0)
{
    ClearTable();
}
