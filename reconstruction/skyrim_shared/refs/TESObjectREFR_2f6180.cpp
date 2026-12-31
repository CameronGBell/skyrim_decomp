// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; and through TESObjectREFR_1d9d90.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2f6180 TESObjectREFR::Function2f6180
// CI hash: 0x2f6180 ?Function2f6180@TESObjectREFR@@QEAAXPEAVNiAVObject@@PEAVTESBoundObject@@PEAVExtraDataList@@@Z
// Adapted bodies: none known.
// NiAVObject, Get3D2: from skyrim_shared/refs/TESObjectREFR_1d9d90.h, labelled there
#include "TESObjectREFR_2f6180.h"

// Applies the enchantment shader of an item to a node of this reference.
void TESObjectREFR::Function2f6180(NiAVObject* a_node, TESBoundObject* a_object, ExtraDataList* a_extraList)
{
    if (a_node || Get3D2()) {
        ExtraDataList* extra = a_extraList ? a_extraList : &extraList;
        TESBoundObject* object = a_object ? a_object : data.objectReference;
        EnchantmentItem* enchantment = object->GetEnchantment(extra);
        // NOTE: original reads the charge from the reference's own extra list, also when a list was passed in.
        if (enchantment && (enchantment->GetCastingType() == MagicSystem::CastingType::kConstantEffect || extraList.GetCharge() != 0.0f)) {
            EffectSetting* effect = enchantment->GetAVEffect();
            if (effect) {
                TESEffectShader* shader = effect->data.enchantVisuals ? effect->data.enchantVisuals->data.effectShader : effect->data.enchantShader;
                if (shader) {
                    // guess: a duration of -1 means that the effect has no end. With a node handed in it is an interface effect.
                    ApplyEffectShader(shader, -1.0f, nullptr, false, false, a_node, a_node != nullptr);
                }
            }
        }
    }
}
