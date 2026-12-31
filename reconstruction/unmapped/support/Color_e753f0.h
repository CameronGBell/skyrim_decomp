// Source exposure: mixed (pinned image and sibling-derived project units Color_e75010 and Color_e75590).
// Code origin: adapted HSI conversion and channel layout from thirdparty/scaleform/Color_e75010 and Color_e75590 at 6b6d607a4f.
// SPDX-License-Identifier: CC0-1.0
// ConvertRGBToHSI, Min, Red, Green, Blue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142360000_5_o2.cpp:422 via Color_e75010
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142360000_6_o2.cpp:8 via Color_e75590
// Adapted bodies: ConvertRGBToHSI follows Color_e75010. The channel order follows Color_e75590.
// Scaleform, Render, Color, GetHSI, Channel, unk03, kMaxChannel, kDegrees, red, green, blue, hue, saturation, intensity, angle, outHue, outSaturation, outIntensity, value: STANDIN GUESS(medium); GetHSI inferred from GetHSV and ConvertRGBToHSI in the cited project units
#pragma once

#include "../../thirdparty/scaleform/Color_e75010.h"

namespace Scaleform { namespace Render {
class Color
{
public:
    static constexpr float kMaxChannel = 255.0f;
    static constexpr float kDegrees = 360.0f;

    // Normalize a single channel.
    static inline float Channel(unsigned char value)
    {
        return value == 0 ? 0.0f : value / kMaxChannel;
    }

    // Convert normalized RGB components to hue, saturation and intensity.
    static inline void ConvertRGBToHSI(double red, double green, double blue, double* outHue, double* outSaturation, double* outIntensity)
    {
        double intensity = (red + green + blue) / 3.0;
        double saturation = intensity == 0.0 ? 1.0 : 1.0 - Alg::Min(Alg::Min(red, green), blue) / intensity;
        double hue;
        if (red == green && green == blue) {
            hue = 0.0;
        } else {
            double angle = acos(0.5 * (red - green + red - blue) / sqrt((red - green) * (red - green) + (red - blue) * (green - blue)));
            // NOTE: original subtracts from two over pi in the lower half.
            hue = green > blue ? angle : 0.63661977236758134308 - angle;
        }
        *outHue = hue;
        *outSaturation = saturation;
        *outIntensity = intensity;
    }

    void GetHSI(float* outHue, float* outSaturation, float* outIntensity) const;
    void GetHSI(int* outHue, int* outSaturation, int* outIntensity) const;

    unsigned char Blue;   // 00
    unsigned char Green;  // 01
    unsigned char Red;    // 02
    unsigned char unk03;  // 03
};
}}
