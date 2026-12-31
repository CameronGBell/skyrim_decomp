// Source exposure: mixed (the pinned image listing, the cited public sibling bodies).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_d_gs.cpp:7 (the filter and the row resampler, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_d_gs.cpp:7
// Scaleform, Render, ImageFilterLut, PixelFilterRGBA32, ResizeImageRow, CopySrcPixel, Filter, ImageFilterConstants, GetDiameter, GetStart, GetWeightArray, Radius, Diameter, Start, WeightArray, ImgSubpixelShift, ImgSubpixelScale, ImgSubpixelMask, ImgFilterShift, ImgFilterScale, ImgMaxFilterRadius, SourceBytes, TargetBytes, dstInc, factor, filter, lut, phase, srcCoordX, table, tapCount, total, output, input, pDst, dstWidth, pSrc, srcWidth, taps, windowStart, tap, position, sourceColumn, column, first, tmpSrc: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FilterWeights, weights, PixelFilter: GUESS(low)
// Adapted bodies: PixelFilterRGBA32::CopySrcPixel and PixelFilterRGBA32::Filter, from src/f4staging/f4blk_142420000_d_gs.cpp of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#pragma once

#include <cstddef>

namespace Scaleform
{
namespace Render
{
enum ImageFilterConstants
{
    ImgSubpixelShift = 8,
    ImgSubpixelScale = 0x100,
    ImgSubpixelMask = 0xff,
    ImgFilterShift = 14,
    ImgFilterScale = 0x4000,
    ImgMaxFilterRadius = 8
};

// The block of filter weights, one run of taps for each subpixel phase.
struct FilterWeights
{
    const short* weights;  // 00
};

class ImageFilterLut
{
public:
    unsigned int GetDiameter() const { return Diameter; }
    // The offset of the first tap from the source position.
    int          GetStart() const { return Start; }
    // The weights, one run of taps for each subpixel phase.
    const short* GetWeightArray() const { return WeightArray.weights; }

private:
    float         Radius;       // 00
    unsigned int  Diameter;     // 04
    int           Start;        // 08
    FilterWeights WeightArray;  // 10
};

// Four bytes per pixel in and out.
struct PixelFilterRGBA32
{
    enum
    {
        SourceBytes = 4,
        TargetBytes = 4
    };

    // Copies the four bytes of one pixel.
    static void CopySrcPixel(unsigned char* output, const unsigned char* input)
    {
        output[0] = input[0];
        output[1] = input[1];
        output[2] = input[2];
        output[3] = input[3];
    }

    // Weighs the taps and writes one pixel with each channel held between 0 and 255.
    static void Filter(unsigned char* output, const unsigned char* input, const short* table, int phase, int tapCount)
    {
        int total[4] = {ImgFilterScale / 2, ImgFilterScale / 2, ImgFilterScale / 2, ImgFilterScale / 2};

        for (;;)
        {
            int factor = table[phase];
            total[0] += factor * input[0];
            total[1] += factor * input[1];
            total[2] += factor * input[2];
            total[3] += factor * input[3];
            if (--tapCount == 0)
                break;
            phase += ImgSubpixelScale;
            input += SourceBytes;
        }

        total[0] >>= ImgFilterShift;
        total[1] >>= ImgFilterShift;
        total[2] >>= ImgFilterShift;
        total[3] >>= ImgFilterShift;

        if (total[0] < 0)
            total[0] = 0;
        if (total[1] < 0)
            total[1] = 0;
        if (total[2] < 0)
            total[2] = 0;
        if (total[3] < 0)
            total[3] = 0;

        if (total[0] > 255)
            total[0] = 255;
        if (total[1] > 255)
            total[1] = 255;
        if (total[2] > 255)
            total[2] = 255;
        if (total[3] > 255)
            total[3] = 255;

        output[0] = (unsigned char)total[0];
        output[1] = (unsigned char)total[1];
        output[2] = (unsigned char)total[2];
        output[3] = (unsigned char)total[3];
    }
};

// Resamples one row: each output pixel filters the source pixels under the window at its subpixel position.
template <class PixelFilter>
void ResizeImageRow(unsigned char* pDst, unsigned int dstWidth, int dstInc, const unsigned char* pSrc,
    unsigned int srcWidth, const int* srcCoordX, const PixelFilter& filter, const ImageFilterLut& lut);
}  // namespace Render
}  // namespace Scaleform
