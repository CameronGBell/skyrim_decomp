// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling declarations; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header; see Adapted bodies.
// Adapted bodies: BSSimpleList::RemoveAll, from the merged header skyrim_shared/world/TESLandTexture_2b68f0.h, which has it in the shape of the sibling file cited below.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:49 (origin through the merged header)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2b67f0 TESLandTexture::~TESLandTexture
// 0x2b73e0 TESLandTexture::`scalar deleting destructor'
// CI hash: 0x2b67f0 ??1TESLandTexture@@UEAA@XZ
// CI hash: 0x2b73e0 ??_GTESLandTexture@@UEAAPEAXI@Z
#include "TESLandTexture_2b67f0.h"

// Empties the grass list in the forms' memory context before the members go.
TESLandTexture::~TESLandTexture()
{
    AutoMemContext context(0x65);
    textureGrassList.RemoveAll(nullptr, nullptr);
}
