// Source exposure: mixed (the pinned image listing and its RTTI, CommonLibSSE-NG declarations, CommonLibSSE arena code through REntryCache_20c710.h, CrashLogger PDB and sibling symbol map names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbe2c70 BSResourceAssetLoader::BSResourceAssetLoader
// CI hash: 0xbe2c70 ??0BSResourceAssetLoader@@QEAA@PEAX@Z
// Adapted bodies: none.
#include "BSResourceAssetLoader_be2c70.h"

// Allocate the scratch table and clear its pointer slots.
BSResourceAssetLoader::BSResourceAssetLoader(void* a_arg) :
    table(kSlotCount * sizeof(void*), kScratchAlignment), unk68(0), unk70(0), unk78(a_arg), unk80(0)
{
    ClearTable();
}
