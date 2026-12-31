// Source exposure: mixed (binary analysis and sibling comparison) (the pinned image listing). Public sibling comparison identified these similarities.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1428d0000_f_o2.cpp:627 resembles BSDistantTreeShaderSamplers::GetString (CC0-1.0, similarity check only, no new adaptation).
// Code origin: stamped as a twin of 0x1589b20 (bsshader/BSLightingShaderPixelConstants_1589b20, same change); only the texts differ.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x158dc70 BSDistantTreeShaderSamplers::GetString
// CI hash: 0x158dc70 ?GetString@BSDistantTreeShaderSamplers@@SAPEBDI@Z
// Adapted bodies: the compared body, from its twin 0x1589b20 (bsshader/BSLightingShaderPixelConstants_1589b20.cpp)
#include "BSDistantTreeShaderSamplers_158dc70.h"

// Gives the name of a sampler, or a reminder for the programmer when the index has no name yet.
const char* BSDistantTreeShaderSamplers::GetString(std::uint32_t a_index)
{
    switch (a_index) {
    case 0:
        return gSecondModeName;
    default:
        return gText1b50958;
    }
}
