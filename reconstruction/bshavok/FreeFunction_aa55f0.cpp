// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-root-includes.json
// 0xaa55f0 HavokHsvToRgb
// Adapted bodies: none.
#include "FreeFunction_aa55f0.h"

#include <cmath>

// Convert normalized HSV to RGB, using the last sector for the upper hue endpoint.
void HavokHsvToRgb(float& a_red, float& a_green, float& a_blue, float a_hue, float a_saturation, float a_value)
{
    if (a_saturation == 0.0f) {
        a_red = a_green = a_blue = a_value;
        return;
    }

    int sector;
    if (a_hue == 1.0f) {
        a_hue = 6.0f;
        sector = 5;
    } else {
        a_hue *= 6.0f;
        sector = static_cast<int>(floorf(a_hue));
    }
    float fraction = a_hue - sector;
    float low = (1.0f - a_saturation) * a_value;
    float falling = (1.0f - fraction * a_saturation) * a_value;
    float rising = (1.0f - (1.0f - fraction) * a_saturation) * a_value;
    switch (sector) {
    case 0:
        a_red = a_value;
        a_green = rising;
        a_blue = low;
        break;
    case 1:
        a_red = falling;
        a_green = a_value;
        a_blue = low;
        break;
    case 2:
        a_red = low;
        a_green = a_value;
        a_blue = rising;
        break;
    case 3:
        a_red = low;
        a_green = falling;
        a_blue = a_value;
        break;
    case 4:
        a_red = rising;
        a_green = low;
        a_blue = a_value;
        break;
    default:
        a_red = a_value;
        a_green = low;
        a_blue = falling;
        break;
    }
}
