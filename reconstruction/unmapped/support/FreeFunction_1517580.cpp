// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Code origin: original reconstruction from pinned-image observations; types come from community headers.
// 0x1517580 SetModelSpaceProjectionFlag
// CI hash: 0x1517580 ?SetModelSpaceProjectionFlag@@YA?AW4BSVisitControl@@PEAVBSGeometry@@@Z
// Adapted bodies: none
#include "FreeFunction_1517580.h"

// Report whether the geometry has a shader property of exactly the given type.
inline bool HasShaderProperty(BSGeometry* a_geometry, const NiRTTI& a_type)
{
    return a_geometry->shaderProperty && a_geometry->shaderProperty->GetRTTI() == &a_type;
}

// Turn on the projected texture flag of a geometry drawn with a lighting or grass shader property.
BSVisitControl SetModelSpaceProjectionFlag(BSGeometry* a_geometry)
{
    if (HasShaderProperty(a_geometry, BSLightingShaderProperty::rtti) ||
        HasShaderProperty(a_geometry, BSGrassShaderProperty::rtti)) {
        if (a_geometry->shaderProperty) {
            a_geometry->shaderProperty->SetFlags(EShaderPropertyFlag8::kProjectedUV, true);
        }
    }
    return BSVisitControl::kContinue;
}
