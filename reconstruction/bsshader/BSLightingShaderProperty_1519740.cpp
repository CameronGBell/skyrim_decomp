// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x1519740 BSLightingShaderProperty::CanMerge
// Adapted bodies: BSLightingShaderProperty::CanMerge and NiIsExactKindOf, from the cited sibling (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427c0000_c_f2.cpp:241
#include "BSLightingShaderProperty_1519740.h"

// Whether two shapes can be drawn as one: the common part has to agree, and the other one must glow in the same colour
// and strength.
bool BSLightingShaderProperty::CanMerge(const BSShaderProperty* a_other)
{
    if (!BSShaderProperty::CanMerge(a_other)) {
        return false;
    }
    const BSLightingShaderProperty* const other = NiIsExactKindOf(&g_lightingShaderRtti33d49d8, a_other) ? static_cast<const BSLightingShaderProperty*>(a_other) : nullptr;
    return other ? (((!emissiveColor && !other->emissiveColor) || (emissiveColor && other->emissiveColor && *emissiveColor == *other->emissiveColor)) && emissiveMult == other->emissiveMult) : false;
}
