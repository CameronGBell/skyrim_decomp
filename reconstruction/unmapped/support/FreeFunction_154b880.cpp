// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling, through the merged helper; declarations of the merged bsshader/BSLightingShader_1549550.h, with the sources listed there).
// Code origin: the body follows the inline helper of the same name in the merged bsshader/BSLightingShader_1549550.cpp.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x154b880 SetupDirectionalAmbient
// CI hash: 0x154b880 ?SetupDirectionalAmbient@@YAXPEAUConstantGroup@@AEBUNiMatrix3@@W4Space@BSLightingShader@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142890000_f_o2.cpp:58 (CC0-1.0); the merged bsshader/BSLightingShader_1549550.cpp, whose SetupDirectionalAmbient this body follows, cites it as read; not opened for this unit
// Adapted bodies: SetupDirectionalAmbient, from the merged bsshader/BSLightingShader_1549550.cpp of this repository.
#include "FreeFunction_154b880.h"

// Writes the ambient light that depends on the direction of the surface to the constants of the pixel shader: three rows of the
// rotation, each with its part of the translation last. In model space the rotation first takes the model to the world.
void SetupDirectionalAmbient(ConstantGroup* a_group, const NiMatrix3& a_modelToWorld, BSLightingShader::Space a_space)
{
    float* const       constant = a_group->GetConstant(g_shadowState.currentPixelShader->constantTable, BSLightingShader::kPSDirectionalAmbient);
    const NiTransform* ambient = &g_shaderState.directionalAmbientTransform;
    NiTransform        modelAmbient;
    if (a_space == BSLightingShader::Space::SPACE_MODEL) {
        modelAmbient.rotate = ambient->rotate * a_modelToWorld;
        modelAmbient.translate = ambient->translate;
        ambient = &modelAmbient;
    }

    constant[0] = ambient->rotate.entry[0][0];
    constant[1] = ambient->rotate.entry[0][1];
    constant[2] = ambient->rotate.entry[0][2];
    constant[3] = ambient->translate.x;
    constant[4] = ambient->rotate.entry[1][0];
    constant[5] = ambient->rotate.entry[1][1];
    constant[6] = ambient->rotate.entry[1][2];
    constant[7] = ambient->translate.y;
    constant[8] = ambient->rotate.entry[2][0];
    constant[9] = ambient->rotate.entry[2][1];
    constant[10] = ambient->rotate.entry[2][2];
    constant[11] = ambient->translate.z;
}
