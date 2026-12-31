// Source exposure: mixed (community declarations; CrashLogger PDB names; through NiPointer.h, community headers and sibling source; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the base class, the pass list, the smart pointer and the lock guard are those of the included merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDistantTreeShaderProperty, BSDistantTreeShaderProperty::~BSDistantTreeShaderProperty, BSGraphics::GetThreadRenderContextLock: CRASHLOGGER_PDB(59818@2026.10.24)
// NiSourceTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kTextureCount, unk88, unk8C, textures, depthPass, shadowPassList, OwnedRenderPassArray, OwnedRenderPassArray::~OwnedRenderPassArray: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_441af0.h"
#include "bsshader/BSBloodSplatterShaderProperty_152d8b0.h"
#include "gamebryo/nimain/NiPointer.h"

// Reduced to its reference-counted base.
class NiSourceTexture : public NiRefObject
{
};

namespace BSGraphics
{
    // The lock of the render context that belongs to the calling thread.
    BSSpinLock* GetThreadRenderContextLock();  // callee at 0x1555990
}

// A render pass list that is emptied when its owner is destroyed.
// The list class of the included header does not declare that destructor.
class OwnedRenderPassArray : public BSShaderProperty::RenderPassArray
{
public:
    ~OwnedRenderPassArray() { Clear(); }
};
static_assert(sizeof(OwnedRenderPassArray) == 0x10, "OwnedRenderPassArray size");

class BSDistantTreeShaderProperty : public BSShaderProperty
{
public:
    static constexpr std::uint32_t kTextureCount = 1;

    ~BSDistantTreeShaderProperty() override;  // compared: 0x1558b40

    std::uint32_t              unk88;                    // 88
    std::uint32_t              unk8C;                    // 8C
    NiPointer<NiSourceTexture> textures[kTextureCount];  // 90
    BSRenderPass*              depthPass;                // 98
    OwnedRenderPassArray       shadowPassList;           // A0
};
static_assert(offsetof(BSDistantTreeShaderProperty, textures) == 0x90, "BSDistantTreeShaderProperty::textures offset");
static_assert(offsetof(BSDistantTreeShaderProperty, shadowPassList) == 0xA0, "BSDistantTreeShaderProperty::shadowPassList offset");
static_assert(sizeof(BSDistantTreeShaderProperty) == 0xB0, "BSDistantTreeShaderProperty size");
