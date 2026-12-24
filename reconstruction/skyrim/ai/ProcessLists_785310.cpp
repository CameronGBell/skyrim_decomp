// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the spin lock guard follows the form of reconstruction/skyrim/ai/ProcessLists_784fb0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x785310 ProcessLists::MarkShaderEffectsFinished
// CI hash: 0x785310 ?MarkShaderEffectsFinished@ProcessLists@@QEAAXPEAVTESObjectREFR@@PEAVTESEffectShader@@@Z
// Adapted bodies: none
#include "ProcessLists_785310.h"

// Marks every shader effect aimed at the reference and using the given effect shader as finished.
void ProcessLists::MarkShaderEffectsFinished(TESObjectREFR* a_target, TESEffectShader* a_shader)
{
    BSSpinLockGuard guard(&magicEffectsLock);
    for (std::uint32_t index = 0; index < magicEffects.size(); ++index) {
        NiPointer<BSTempEffect>* items = magicEffects._data;
        BSTempEffect* effect = items[index]._ptr;
        if (effect && effect->IsKindOf(g_NiRTTI_ShaderReferenceEffect3211960)) {
            ShaderReferenceEffect* shaderEffect = static_cast<ShaderReferenceEffect*>(effect);
            BSPointerHandle handle;
            BSPointerHandle effectTarget = shaderEffect->target;
            if (effectTarget.value == BSPointerHandleManagerInterface::Function2f60c0(a_target, &handle)->value
                && shaderEffect->effectData == a_shader) {
                shaderEffect->finished = true;
            }
        }
    }
}
