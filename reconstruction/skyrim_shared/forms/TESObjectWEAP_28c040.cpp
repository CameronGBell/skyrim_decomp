// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x28c040 TESObjectWEAP::SetEffectShader
// Adapted bodies: none
#include "TESObjectWEAP_28c040.h"

// Stores the effect shader in the extra record of the weapon; a shader makes that record when there is none.
void TESObjectWEAP::SetEffectShader(TESEffectShader* a_shader)
{
    if (!unk1B8 && a_shader) {
        AutoMemContext context(kFormContext);
        unk1B8 = new Unk1B8;
    }
    if (unk1B8) {
        unk1B8->unk28 = a_shader;
    }
}
