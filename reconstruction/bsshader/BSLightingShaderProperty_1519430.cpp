// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; merged headers of this repository; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x1519430 BSLightingShaderProperty::ValidateGeometryFlags
// CI hash: 0x1519430 ?ValidateGeometryFlags@BSLightingShaderProperty@@QEAAXPEAVBSGeometry@@@Z
// BSLightingShaderProperty::ValidateGeometryFlags, root: GUESS(low)
// Adapted bodies: none
#include "BSLightingShaderProperty_1519430.h"

// Brings the shader flags in line with the vertex data and the material, and hides geometry that lacks the data lighting needs.
void BSLightingShaderProperty::ValidateGeometryFlags(BSGeometry* a_geometry)
{
    SetFlags(EShaderPropertyFlag8::kVertexColors, a_geometry->HasVertexColors());

    NiAVObject* root = a_geometry;
    while (root->parent && !root->AsFadeNode()) {
        root = root->parent;
    }

    if (!a_geometry->HasTexCoords()) {
        PrintMessage(kShaderWarning, g_noTexCoordsMessage, root->name, a_geometry->name);
        a_geometry->SetAppCulled(true);
    }

    // Tangent space normal maps need tangents.
    if (!a_geometry->HasTangents() && !HasFlag(EShaderPropertyFlag8::kModelSpaceNormals)) {
        a_geometry->SetAppCulled(true);
    }

    // Tree animation needs vertex colors.
    if (HasFlag(EShaderPropertyFlag8::kTreeAnim) && !HasFlag(EShaderPropertyFlag8::kVertexColors)) {
        SetFlags(EShaderPropertyFlag8::kTreeAnim, false);
    }

    if (HasFlag(EShaderPropertyFlag8::kEyeReflect) && !a_geometry->skinInstance) {
        SetFlags(EShaderPropertyFlag8::kEyeReflect, false);
    }

    if (HasFlag(EShaderPropertyFlag8::kSpecular) && LightingMaterial()->GetSpecularColor() == g_colorBlack) {
        SetFlags(EShaderPropertyFlag8::kSpecular, false);
    }
}
