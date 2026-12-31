// Source exposure: mixed (pinned image listing, community library source and declarations from nothings/stb@21866938 through the project's MIT-licensed unit at 0x15da2b0).
// Code origin: adapted from nothings/stb@21866938 stb_image.h through reconstruction/unmapped/support/FreeFunction_15da2b0.cpp.
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// StbImageA: GUESS(low); namespace of the matching declaration in FreeFunction_5a01a0.h
// stbi_uc, StbImageA::stbi__resample_row_v_2, out, in_near, in_far, w, hs, i: COMMUNITY(nothings/stb@21866938, MIT)
#pragma once

namespace StbImageA
{
using stbi_uc = unsigned char;

stbi_uc* stbi__resample_row_v_2(stbi_uc* out, stbi_uc* in_near, stbi_uc* in_far, int w, int hs);
}
