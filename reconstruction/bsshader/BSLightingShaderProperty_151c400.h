// Source exposure: mixed (community headers; CrashLogger PDB names; other repository units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLightingShaderProperty, BSShaderProperty, BSGeometry, NiAlphaProperty, ShaderFlag: from bsshader/BSLightingShaderProperty_151a160.h, labelled there
// ShaderTable_151d0d0, Function151d0d0: from unmapped/support/FreeFunction_151d0d0.h, labelled there
// BSLightingShaderProperty_151c400: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); BSLightingShaderProperty, whose vtable holds this function in slot 3B
// LightingTechniqueFlag, LightingTechniqueType, UtilityTechniqueFlag and their values: GUESS(low); after the usual names of the lighting and utility shader variants
// AddTechniques, GetLightingTechnique, AddLightVariants_151d030, AddShadowVariants, a_*: GUESS(low)
// The unnamed parameters of AddTechniques: GUESS(low); nothing reads them here, their types follow the two tables beside them
#pragma once

#include <cstdint>

#include "bsshader/BSLightingShaderProperty_151a160.h"
#include "unmapped/support/FreeFunction_151d0d0.h"

// The low bits of a lighting technique.
enum LightingTechniqueFlag : std::uint32_t
{
    kTechniqueSpecular = 1 << 9,
    kTechniqueShadowDir = 1 << 13,
    kTechniqueDefShadow = 1 << 14,
    kTechniqueProjectedUV = 1 << 15,
    kTechniqueBaseObjectIsSnow = 1 << 19,
    kTechniqueAlphaTest = 1 << 20,
    kTechniqueSnow = 1 << 21,
    kTechniqueCharacterLight = 1 << 22,
    kTechniqueAdditionalAlphaMask = 1 << 23,
};

// The kind of material, stored above the flags of a lighting technique.
enum LightingTechniqueType : std::uint32_t
{
    kTechniqueTypeNone = 0u << 24,
    kTechniqueTypeEnvmap = 1u << 24,
    kTechniqueTypeFacegen = 4u << 24,
    kTechniqueTypeFacegenRGBTint = 5u << 24,
    kTechniqueTypeMask = 0x3Fu << 24,
};

// The bits of a utility technique that this unit sets.
enum UtilityTechniqueFlag : std::uint32_t
{
    kUtilityAlphaTest = 1 << 7,
    kUtilityDebugColor = 1 << 17,
    kUtilityTreeAnimation = 1 << 26,
};

// Registers a lighting technique once for each arrangement of its lights.
void AddLightVariants_151d030(ShaderTable_151d0d0* a_table, std::uint32_t a_technique);  // callee at 0x151d030

// Registers a lighting technique with and without shadows, and again without specular if it has it.
inline void AddShadowVariants(ShaderTable_151d0d0* a_table, std::uint32_t a_technique)  // out-of-line copy at 0x151cfd0
{
    AddLightVariants_151d030(a_table, a_technique);
    AddLightVariants_151d030(a_table, a_technique | kTechniqueShadowDir | kTechniqueDefShadow);
    if (a_technique & kTechniqueSpecular) {
        a_technique &= ~kTechniqueSpecular;
        AddLightVariants_151d030(a_table, a_technique);
        AddLightVariants_151d030(a_table, a_technique | kTechniqueShadowDir | kTechniqueDefShadow);
    }
}

class BSLightingShaderProperty_151c400 : public BSLightingShaderProperty
{
public:
    // Lists the lighting and utility techniques this property can ask for when it draws the geometry.
    void AddTechniques(ShaderTable_151d0d0* a_lightingTechniques, ShaderTable_151d0d0*, ShaderTable_151d0d0* a_utilityTechniques,
        ShaderTable_151d0d0*, BSGeometry* a_geometry, NiAlphaProperty* a_alphaProperty);  // compared: 0x151c400

    std::uint32_t GetLightingTechnique(BSGeometry* a_geometry) const;  // callee at 0x1519cc0
};
