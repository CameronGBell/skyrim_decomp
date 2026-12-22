// Source exposure: mixed (community headers; repo unit declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; ImageSpaceBaseData is the declaration in TESImageSpace_1536c70.h, adapted there from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceBaseData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function1536f80, a_state, a_data, ScaleTint1536f80, a_color, a_scale, ImageSpaceState1536f80, baseData, unk50, unk60, unk84, unk94, unk98, unk9C: GUESS(low) STANDIN; the owning class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/world/TESImageSpace_1536c70.h"

// Scales a tint colour.
inline void ScaleTint1536f80(ImageSpaceBaseData::Tint::ColorF& a_color, const float& a_scale)
{
    a_color.red *= a_scale;
    a_color.green *= a_scale;
    a_color.blue *= a_scale;
}

// A partial view of an object that keeps image space settings with their tint colours scaled by the tint amounts.
struct ImageSpaceState1536f80
{
    ImageSpaceBaseData                baseData;  // 00
    ImageSpaceBaseData::Tint          unk50;     // 50
    std::uint8_t                      unk60[0x24];
    ImageSpaceBaseData::DepthOfField  unk84;  // 84
    std::uint8_t                      unk94[0x4];
    float                             unk98;  // 98
    float                             unk9C;  // 9C
};
static_assert(offsetof(ImageSpaceState1536f80, unk84) == 0x84, "ImageSpaceState1536f80 layout");
static_assert(offsetof(ImageSpaceState1536f80, unk9C) == 0x9C, "ImageSpaceState1536f80 layout");

// Copies new image space settings into the object and scales the tint colour by its amount.
void Function1536f80(ImageSpaceState1536f80* a_state, const ImageSpaceBaseData& a_data);
