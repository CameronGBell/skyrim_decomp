// Source exposure: mixed (community declarations and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AddEffectShaderProperties224440, a_object: GUESS(low)
// BSGeometry: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// BSGeometry::SetShaderProperty: GUESS(low); the merged Geometry226a00.h calls it SetProperty
// BSGeometry::shaderProperty, unk110: GUESS(low)
// NiAVObject, NiNode, AsNode, AsGeometry: from NiAVObject_193770.h; BSShaderProperty, BSEffectShaderProperty: from bsshader/BSEffectShaderProperty_1529a00.h; NiPointer: from skyrim_shared/refs/BSPointerHandle_2e7400.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiAVObject_193770.h"
#include "bsshader/BSEffectShaderProperty_1529a00.h"
#include "skyrim_shared/refs/BSPointerHandle_2e7400.h"

class BSGeometry : public NiAVObject
{
public:
    void SetShaderProperty(BSShaderProperty* a_property);  // callee at 0x226a00

    std::uint8_t      unk110[0x18];    // 110
    BSShaderProperty* shaderProperty;  // 128
};
static_assert(offsetof(BSGeometry, shaderProperty) == 0x128, "BSGeometry::shaderProperty offset");

void AddEffectShaderProperties224440(NiAVObject* a_object);
