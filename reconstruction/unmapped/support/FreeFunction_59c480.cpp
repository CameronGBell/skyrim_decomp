// Source exposure: mixed (pinned image listing, community library source and declarations from nothings/stb@21866938 through the project's MIT-licensed unit at 0x15da2b0).
// Code origin: adapted from nothings/stb@21866938 stb_image.h through reconstruction/unmapped/support/FreeFunction_15da2b0.cpp.
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// 0x59c480 StbImageA::stbi__resample_row_v_2
// CI hash: 0x59c480 ?stbi__resample_row_v_2@StbImageA@@YAPEAEPEAE00HH@Z
// Adapted bodies: StbImageA::stbi__resample_row_v_2, nothings/stb@21866938 stb_image.h, MIT, via the matched 0x15da2b0.
#include "FreeFunction_59c480.h"

namespace StbImageA
{
// Interpolate one row with a 3:1 weight toward the nearer input, rounding to the nearest byte.
stbi_uc* stbi__resample_row_v_2(stbi_uc* out, stbi_uc* in_near, stbi_uc* in_far, int w, int hs)
{
    for (int i = 0; i < w; ++i) {
        out[i] = static_cast<stbi_uc>((3 * in_near[i] + in_far[i] + 2) >> 2);
    }
    return out;
}
}
