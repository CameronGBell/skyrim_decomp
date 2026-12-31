// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1578ad0 BSEffectShader::Function1578ad0
// Adapted bodies: none
#include "BSEffectShader_1578ad0.h"

// Choose the blend mode and alpha test from the surface opacity and alpha flags.
void BSEffectShader::Function1578ad0(NiAlphaProperty* a_alphaProperty, BSShaderProperty* a_property, bool a_alphaTest)
{
    bool blend = false;
    std::uint8_t test = 0;
    if (a_alphaProperty) {
        if (a_alphaTest && WantsAlphaTest_1578ad0(*a_alphaProperty)) {
            test = 1;
        }
        if (a_alphaProperty->GetAlphaBlending()) {
            blend = true;
        }
    }

    if (a_property->alpha < 1.0f || blend) {
        if (blend) {
            // Any other pair of factors keeps the blend mode that was set before.
            if (SourceBlend_1578ad0(*a_alphaProperty) == AlphaFunction::kSrcAlpha && DestinationBlend_1578ad0(*a_alphaProperty) == AlphaFunction::kInvSrcAlpha) {
                g_state157a5a0.SetBlendMode(kBlendNormal);
            } else if ((SourceBlend_1578ad0(*a_alphaProperty) == AlphaFunction::kSrcAlpha && DestinationBlend_1578ad0(*a_alphaProperty) == AlphaFunction::kOne) ||
                       (SourceBlend_1578ad0(*a_alphaProperty) == AlphaFunction::kOne && DestinationBlend_1578ad0(*a_alphaProperty) == AlphaFunction::kOne)) {
                g_state157a5a0.SetBlendMode(kBlendAdditive);
            } else if ((SourceBlend_1578ad0(*a_alphaProperty) == AlphaFunction::kZero && DestinationBlend_1578ad0(*a_alphaProperty) == AlphaFunction::kSrcColor) ||
                       (SourceBlend_1578ad0(*a_alphaProperty) == AlphaFunction::kDestColor && DestinationBlend_1578ad0(*a_alphaProperty) == AlphaFunction::kZero)) {
                g_state157a5a0.SetBlendMode(kBlendMultiply);
            } else if (SourceBlend_1578ad0(*a_alphaProperty) == AlphaFunction::kSrcAlpha && DestinationBlend_1578ad0(*a_alphaProperty) == AlphaFunction::kInvDestAlpha) {
                g_state157a5a0.SetBlendMode(kBlendAdditive);
            } else if (SourceBlend_1578ad0(*a_alphaProperty) == AlphaFunction::kDestColor && DestinationBlend_1578ad0(*a_alphaProperty) == AlphaFunction::kInvSrcAlpha) {
                g_state157a5a0.SetBlendMode(kBlendDestinationColor);
            }
        } else {
            g_state157a5a0.SetBlendMode(kBlendNormal);
        }
        g_state157a5a0.SetAlphaTest(test != 0);
    } else if (test) {
        g_state157a5a0.SetBlendMode(kBlendNone);
        g_state157a5a0.SetAlphaTest(true);
    } else {
        // NOTE: original leaves the previous alpha test setting alone here.
        g_state157a5a0.SetBlendMode(kBlendNone);
    }
}
