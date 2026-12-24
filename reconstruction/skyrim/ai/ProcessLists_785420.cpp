// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the spin lock guard follows the form of reconstruction/skyrim/ai/ProcessLists_784fb0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x785420 ProcessLists::MarkModelEffectsFinished
// CI hash: 0x785420 ?MarkModelEffectsFinished@ProcessLists@@QEAAXPEAVTESObjectREFR@@PEAVBGSArtObject@@@Z
// Adapted bodies: none
#include "ProcessLists_785420.h"

// Marks every model effect aimed at the reference and using the given art object as finished.
void ProcessLists::MarkModelEffectsFinished(TESObjectREFR* a_target, BGSArtObject* a_art)
{
    BSSpinLockGuard guard(&magicEffectsLock);
    for (std::uint32_t index = 0; index < magicEffects.size(); ++index) {
        NiPointer<BSTempEffect>* items = magicEffects._data;
        BSTempEffect* effect = items[index]._ptr;
        if (effect && effect->IsKindOf(g_NiRTTI_ModelReferenceEffect32118f8)) {
            ModelReferenceEffect* modelEffect = static_cast<ModelReferenceEffect*>(effect);
            BSPointerHandle handle;
            BSPointerHandle effectTarget = modelEffect->target;
            if (effectTarget.value == BSPointerHandleManagerInterface::Function2f60c0(a_target, &handle)->value
                && modelEffect->artObject == a_art) {
                modelEffect->finished = true;
            }
        }
    }
}
