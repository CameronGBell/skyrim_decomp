// Source exposure: mixed (community declarations; CrashLogger PDB names; through NiPointer.h, community headers and sibling source; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1558b40 BSDistantTreeShaderProperty::~BSDistantTreeShaderProperty
// CI hash: 0x1558b40 ??1BSDistantTreeShaderProperty@@UEAA@XZ
// Adapted bodies: none
#include "BSDistantTreeShaderProperty_1558b40.h"

// Drops the texture references, then empties the shadow pass list while holding the thread's render context lock.
BSDistantTreeShaderProperty::~BSDistantTreeShaderProperty()
{
    for (std::uint32_t i = 0; i < kTextureCount; ++i) {
        textures[i] = nullptr;
    }
    BSSpinLockGuard guard(*BSGraphics::GetThreadRenderContextLock());
    shadowPassList.Clear();
}
