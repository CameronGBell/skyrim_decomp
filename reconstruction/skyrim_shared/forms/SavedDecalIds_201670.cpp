// Source exposure: mixed (community declarations; the executable's run-time type information; sibling names, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x201670 SavedDecalIds::Save
// CI hash: 0x201670 ?Save@SavedDecalIds@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: none in this file; the included headers name theirs
// position, count, id, effect, decal: GUESS(low)
#include "SavedDecalIds_201670.h"

namespace
{
// An effect as a simple decal; null for any other kind.
inline BSTempEffectSimpleDecal* AsSimpleDecal(const NiPointer<BSTempEffect>& a_effect)
{
    if (a_effect.get() && a_effect->GetRTTI() == &BSTempEffectSimpleDecal::Ni_RTTI) {
        return static_cast<BSTempEffectSimpleDecal*>(a_effect.get());
    }
    return nullptr;
}
}

// Saves every decal of the list that still exists and is not permanent, with their number in front.
void SavedDecalIds::Save(BGSSaveGameBuffer* a_buffer)
{
    const std::uint32_t position = a_buffer->StartVariableSizedValue();
    std::uint32_t       count = 0;
    if (g_decalManager21a3df8) {
        for (std::uint32_t i = 0; i < ids.size(); ++i) {
            const std::uint32_t     id = ids[i];
            NiPointer<BSTempEffect> effect;
            if (BSTempEffect::Function4a9b30(effect, id, useAltCount)) {
                BSTempEffectSimpleDecal* const decal = AsSimpleDecal(effect);
                if (decal && !decal->permanent && decal->Function4b3e60(a_buffer)) {
                    ++count;
                }
            }
        }
    }
    a_buffer->SaveVariableSizedValue(count, position);
}
