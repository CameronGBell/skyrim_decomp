// Source exposure: mixed (the pinned image listing, the cited public sibling bodies, also through scaleform/FreeFunction_e106a0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_c_gs.cpp:174 and :371 (two blocks of that file, each with its pixel filter and the row resampler, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_c_gs.cpp:174
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_c_gs.cpp:371
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_e_o2.cpp:206 resembles PixelFilterRGB24toRGBA32::Filter (CC0-1.0); nothing was adapted from it
// Scaleform, Render, ImageFilterLut, ImageFilterConstants, GetDiameter, GetStart, GetWeightArray, ImgFilterScale, ImgFilterShift, ImgMaxFilterRadius, ImgSubpixelMask, ImgSubpixelScale, ImgSubpixelShift, PixelFilter, column, dstInc, dstWidth, filter, first, lut, pDst, pSrc, position, sourceColumn, srcCoordX, srcWidth, tap, taps, tmpSrc, windowStart: from FreeFunction_e106a0.h, labelled there
// ResizeImageRow, PixelFilterRGB24, PixelFilterRGB24toRGBA32, CopySrcPixel, Filter, SourceBytes, TargetBytes, output, input, table, phase, tapCount, total, factor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Adapted bodies: PixelFilterRGB24::CopySrcPixel (:244), PixelFilterRGB24::Filter (:253), PixelFilterRGB24toRGBA32::CopySrcPixel (:500) and PixelFilterRGB24toRGBA32::Filter (:507), each from that line of src/f4staging/f4blk_142420000_c_gs.cpp of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#pragma once

#include "FreeFunction_e106a0.h"

namespace Scaleform
{
namespace Render
{
// Three bytes per pixel in and out.
struct PixelFilterRGB24
{
    enum
    {
        SourceBytes = 3,
        TargetBytes = 3
    };

    // Copies the three bytes of one pixel.
    static void CopySrcPixel(unsigned char* output, const unsigned char* input)
    {
        output[0] = input[0];
        output[1] = input[1];
        output[2] = input[2];
    }

    // Weighs the taps and writes one pixel with each channel held between 0 and 255.
    static void Filter(unsigned char* output, const unsigned char* input, const short* table, int phase, int tapCount)
    {
        int total[3] = {ImgFilterScale / 2, ImgFilterScale / 2, ImgFilterScale / 2};

        for (;;)
        {
            int factor = table[phase];
            total[0] += factor * input[0];
            total[1] += factor * input[1];
            total[2] += factor * input[2];
            if (--tapCount == 0)
                break;
            phase += ImgSubpixelScale;
            input += SourceBytes;
        }

        total[0] >>= ImgFilterShift;
        total[1] >>= ImgFilterShift;
        total[2] >>= ImgFilterShift;

        if (total[0] < 0)
            total[0] = 0;
        if (total[1] < 0)
            total[1] = 0;
        if (total[2] < 0)
            total[2] = 0;

        if (total[0] > 255)
            total[0] = 255;
        if (total[1] > 255)
            total[1] = 255;
        if (total[2] > 255)
            total[2] = 255;

        output[0] = (unsigned char)total[0];
        output[1] = (unsigned char)total[1];
        output[2] = (unsigned char)total[2];
    }
};

// Three bytes per pixel in, four out; the fourth is an opaque alpha.
struct PixelFilterRGB24toRGBA32
{
    enum
    {
        SourceBytes = 3,
        TargetBytes = 4
    };

    // Copies the three bytes of one pixel.
    static void CopySrcPixel(unsigned char* output, const unsigned char* input)
    {
        output[0] = input[0];
        output[1] = input[1];
        output[2] = input[2];
    }

    // Weighs the taps and writes one opaque pixel with each colour channel held between 0 and 255.
    static void Filter(unsigned char* output, const unsigned char* input, const short* table, int phase, int tapCount)
    {
        int total[3] = {ImgFilterScale / 2, ImgFilterScale / 2, ImgFilterScale / 2};

        for (;;)
        {
            int factor = table[phase];
            total[0] += factor * input[0];
            total[1] += factor * input[1];
            total[2] += factor * input[2];
            if (--tapCount == 0)
                break;
            phase += ImgSubpixelScale;
            input += SourceBytes;
        }

        total[0] >>= ImgFilterShift;
        total[1] >>= ImgFilterShift;
        total[2] >>= ImgFilterShift;

        if (total[0] < 0)
            total[0] = 0;
        if (total[1] < 0)
            total[1] = 0;
        if (total[2] < 0)
            total[2] = 0;

        if (total[0] > 255)
            total[0] = 255;
        if (total[1] > 255)
            total[1] = 255;
        if (total[2] > 255)
            total[2] = 255;

        output[0] = (unsigned char)total[0];
        output[1] = (unsigned char)total[1];
        output[2] = (unsigned char)total[2];
        output[3] = 255;
    }
};

// The two instances; the source file makes them.
extern template void ResizeImageRow(unsigned char*, unsigned int, int, const unsigned char*, unsigned int, const int*,
    const PixelFilterRGB24&, const ImageFilterLut&);  // 0xe0fcc0
extern template void ResizeImageRow(unsigned char*, unsigned int, int, const unsigned char*, unsigned int, const int*,
    const PixelFilterRGB24toRGBA32&, const ImageFilterLut&);  // 0xe101b0
}  // namespace Render
}  // namespace Scaleform
