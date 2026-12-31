// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427c0000_c_f2.cpp:241
// BSLightingShaderProperty: EXE_RTTI
// BSLightingShaderProperty::CanMerge, emissiveColor, emissiveMult, NiColor, NiColor::red, NiColor::green, NiColor::blue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiIsExactKindOf: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiColor::operator==, a_rhs, a_rtti, a_object, g_lightingShaderRtti33d49d8, unk88: GUESS(low)
// a_other: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShaderProperty, NiObject, NiRTTI: from BSShaderProperty.h and the headers it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSShaderProperty.h"

extern const NiRTTI g_lightingShaderRtti33d49d8;  // data at 0x33d49d8

// Whether an object is of just this class; no object is of none.
inline bool NiIsExactKindOf(const NiRTTI* a_rtti, const NiObject* a_object)
{
    bool result;
    if (!a_object) {
        result = false;
    } else {
        result = a_object->GetRTTI() == a_rtti;
    }
    return result;
}

struct NiColor
{
    bool operator==(const NiColor& a_rhs) const { return red == a_rhs.red && green == a_rhs.green && blue == a_rhs.blue; }

    float red;    // 0
    float green;  // 4
    float blue;   // 8
};

class BSLightingShaderProperty : public BSShaderProperty
{
public:
    bool CanMerge(const BSShaderProperty* a_other) override;  // 30; compared: 0x1519740

    std::uint8_t unk88[0x68];    // 88
    NiColor*     emissiveColor;  // F0
    float        emissiveMult;   // F8
};
static_assert(offsetof(BSLightingShaderProperty, emissiveColor) == 0xF0, "BSLightingShaderProperty::emissiveColor offset");
static_assert(offsetof(BSLightingShaderProperty, emissiveMult) == 0xF8, "BSLightingShaderProperty::emissiveMult offset");
