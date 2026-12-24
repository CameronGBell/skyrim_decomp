// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Style1180760, Function1180760, Color1180760, red1180760, green1180760, blue1180760, alpha1180760, color1180760, offsets1180760, size1180760, text1180760, flags1180760, bounds1180760, InitText1180760, defaultText1180760, SetText1180760: GUESS(low)
#pragma once

#include <cstdint>

struct Color1180760 {
    unsigned char red1180760, green1180760, blue1180760, alpha1180760;

    inline Color1180760() {
        green1180760 = 0;
        blue1180760 = 0;
        red1180760 = 0;
        alpha1180760 = 255;
    }
};

struct Style1180760 {
    Color1180760 color1180760;
    unsigned offsets1180760[3];
    float size1180760;
    void* text1180760;
    unsigned char flags1180760[3];
    unsigned bounds1180760[4];
};

extern "C" void InitText1180760(void** text);
extern "C" const char defaultText1180760[];
extern "C" void SetText1180760(void** text, const char* value);

Style1180760* Function1180760(Style1180760* style);
