// Source exposure: mixed (community declarations; the pinned image listing; the included bscore/AutoMemContext.h, bscore/BSSimpleList_183cb0.h, skyrim_shared/refs/TESObjectREFR_36d190.h, skyrim_shared/saveload/BGSLoadGameBuffer_532c50.h, skyrim_shared/tempeffects/ShaderReferenceEffect_5e05e0.h and the headers they include, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none known
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5bbc00 ActiveEffect::LoadGame
// CI hash: 0x5bbc00 ?LoadGame@ActiveEffect@@UEAAXPEAVBGSLoadFormBuffer@@@Z
// Labels: in the header of this unit.
#include "ActiveEffect_5bbc00.h"

// 0x5bbc00
// Reads the state of an active effect from a saved game, with the effects that show it.
void ActiveEffect::LoadGame(BGSLoadFormBuffer* a_buf)
{
    AutoMemContext context(kActiveEffectLoadContext);
    a_buf->LoadValue(elapsedSeconds);
    a_buf->LoadValue(magnitude);
    a_buf->LoadValue(duration);
    a_buf->LoadValue(flags);
    caster = HandleOf(ReadFormAs<Actor>(a_buf));
    std::uint32_t targetID = 0;
    a_buf->LoadFormID(targetID);
    target = MagicTarget::GetMagicTargetByNumericID(targetID);
    displacementSpell = ReadFormAs<MagicItem>(a_buf);
    source = ReadFormAs<TESBoundObject>(a_buf);
    const std::uint32_t count = a_buf->LoadPackedSize();
    for (std::uint32_t i = 0; i < count; ++i) {
        std::uint8_t kind = 0;
        a_buf->LoadValue(kind);
        ReferenceEffect* hitEffect = nullptr;
        switch (kind) {
        case kModelEffect:
            hitEffect = new ModelReferenceEffect(&hitEffectController);
            break;
        case kShaderEffect:
            hitEffect = new ShaderReferenceEffect(&hitEffectController);
            break;
        default:
            LogLoadGameError(kText_18f5c90, kind);
            break;
        }
        if (hitEffect) {
            hitEffect->LoadGame(a_buf);
            if (!hitEffects) {
                hitEffects = new BSSimpleList<ReferenceEffect*>(hitEffect);
            } else {
                hitEffects->AddHead(hitEffect);
            }
        }
    }
    a_buf->LoadValue(conditionStatus);
    a_buf->LoadValue(usUniqueID);
    hitEffectController.LoadGame(a_buf);
    a_buf->LoadValue(castingSource);
}
