// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x32ddf0 BGSTextureSet::`scalar deleting destructor'
// CI hash: 0x32ddf0 ??_GBGSTextureSet@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "BGSTextureSet_32ddf0.h"

// Clears all eight texture path entries and frees decal data under memory context 0x65 before tearing down base subobjects.
BGSTextureSet::~BGSTextureSet()
{
    TexMemContextGuard guard(0x65u);

    for (std::int32_t i = 0; i < 8; ++i) {
        textures40[i].Clear();
    }

    delete decalDataC0;
    flagsC8 = 0u;

    guard.Restore();
    refCount08 = 0u;
}
