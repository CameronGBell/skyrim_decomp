// Source exposure: mixed (pinned image and sibling-derived project units Color_e75010 and Color_e75590).
// Code origin: adapted HSI conversion and channel layout from thirdparty/scaleform/Color_e75010 and Color_e75590 at 6b6d607a4f.
// SPDX-License-Identifier: CC0-1.0
// ConvertRGBToHSI, Min, Red, Green, Blue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142360000_5_o2.cpp:422 via Color_e75010
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142360000_6_o2.cpp:8 via Color_e75590
// Adapted bodies: ConvertRGBToHSI follows Color_e75010. The channel order follows Color_e75590.
// Scaleform, Render, Color, GetHSI, Channel, unk03, kMaxChannel, kDegrees, red, green, blue, hue, saturation, intensity, angle, outHue, outSaturation, outIntensity, value: STANDIN GUESS(medium); GetHSI inferred from GetHSV and ConvertRGBToHSI in the cited project units
// 0xe75220 Scaleform::Render::Color::GetHSI
// CI hash: 0xe75220 ?GetHSI@Color@Render@Scaleform@@QEBAXPEAH00@Z
#include "Color_e75220.h"

// Return the scaled integer HSI components.
void Scaleform::Render::Color::GetHSI(int* outHue, int* outSaturation, int* outIntensity) const
{
    float red = Channel(Red);
    float green = Channel(Green);
    float blue = Channel(Blue);
    double hue;
    double saturation;
    double intensity;
    ConvertRGBToHSI(red, green, blue, &hue, &saturation, &intensity);
    *outHue = static_cast<int>(static_cast<float>(hue) * kDegrees);
    *outSaturation = static_cast<int>(static_cast<float>(saturation) * kMaxChannel);
    *outIntensity = static_cast<int>(static_cast<float>(intensity) * kMaxChannel);
}
