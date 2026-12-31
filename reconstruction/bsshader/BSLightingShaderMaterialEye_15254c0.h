// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the F3 sibling is cited only as a resemblance note and was not opened)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLightingShaderMaterialEye, BSLightingShaderMaterialBase, BSTextureSet, NiSourceTexture, NiRefObject, NiPointer, diffuseTexture, textureSet, envTexture, OnLoadTextureSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSLightingShaderMaterialEye::OnLoadTextureSet: CRASHLOGGER_PDB(59818@2026.10.24)
// BSLightingShaderMaterialEye, BSLightingShaderMaterialBase, BSTextureSet: EXE_RTTI
// padCC, modelSpaceNormals (a third argument the material declaration of the community headers lacks, passed on to the base), SlotNN placeholders, LoadTexture, TextureLockGuard, textureLock, g_defaultTexture3336448, refCountWord, loadContext, sourceSet: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:18771 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "TextureLockGuard_1524d90.h"

class BSLightingShaderMaterialEye : public BSLightingShaderMaterialBase
{
public:
    void OnLoadTextureSet(std::uint64_t loadContext, BSTextureSet* sourceSet, bool modelSpaceNormals) override;  // 08

    NiPointer<NiSourceTexture> envTexture;      // A0
    NiPointer<NiSourceTexture> envMaskTexture;  // A8
    float envMapScale;                          // B0
    // B4
    float eyeCenter[6];
    std::uint32_t padCC;                        // CC
};
static_assert(sizeof(BSLightingShaderMaterialEye) == 0xD0, "Eye material size");
