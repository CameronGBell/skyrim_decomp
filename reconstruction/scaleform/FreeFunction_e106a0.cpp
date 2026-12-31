// Source exposure: mixed (the pinned image listing, the cited public sibling bodies).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_d_gs.cpp:7 (the filter and the row resampler, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_d_gs.cpp:7
// 0xe106a0 Scaleform::Render::ResizeImageRow<PixelFilterRGBA32>
// CI hash: 0xe106a0 ??$ResizeImageRow@UPixelFilterRGBA32@Render@Scaleform@@@Render@Scaleform@@YAXPEAEIHPEBEIPEBHAEBUPixelFilterRGBA32@01@AEBVImageFilterLut@01@@Z
// Adapted bodies: <ResizeImageRow>, from src/f4staging/f4blk_142420000_d_gs.cpp (0x14242d1b0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_e106a0.h"

namespace Scaleform
{
namespace Render
{
// Near the edges the window's pixels are gathered into tmpSrc with the edge pixel repeated.
template <>
void ResizeImageRow<PixelFilterRGBA32>(unsigned char* pDst, unsigned int dstWidth, int dstInc,
    const unsigned char* pSrc, unsigned int srcWidth, const int* srcCoordX, const PixelFilterRGBA32& filter,
    const ImageFilterLut& lut)
{
    unsigned int taps = lut.GetDiameter();
    int windowStart = lut.GetStart();
    const short* table = lut.GetWeightArray();

    unsigned int tap;
    unsigned int column;
    int position;
    int first;
    int sourceColumn;
    unsigned char tmpSrc[(ImgMaxFilterRadius * 2 + 2) * PixelFilterRGBA32::SourceBytes];

    // the window starts left of the source
    for (column = 0; column < dstWidth; ++column)
    {
        position = srcCoordX[column];
        first = (position >> ImgSubpixelShift) + windowStart;
        if (first >= 0)
            break;

        for (tap = 0; tap < taps; ++tap)
        {
            sourceColumn = first + int(tap);
            if (sourceColumn < 0)
                sourceColumn = 0;
            filter.CopySrcPixel(tmpSrc + tap * PixelFilterRGBA32::SourceBytes,
                                pSrc + sourceColumn * PixelFilterRGBA32::SourceBytes);
        }
        filter.Filter(pDst, tmpSrc, table, ImgSubpixelMask - (position & ImgSubpixelMask), taps);
        pDst += dstInc;
    }

    // the window lies inside the source
    for (; column < dstWidth; ++column)
    {
        position = srcCoordX[column];
        first = (position >> ImgSubpixelShift) + windowStart;
        if (first + taps > srcWidth)
            break;
        filter.Filter(pDst, pSrc + PixelFilterRGBA32::SourceBytes * first, table,
                      ImgSubpixelMask - (position & ImgSubpixelMask), taps);
        pDst += dstInc;
    }

    // the window ends right of the source
    for (; column < dstWidth; ++column)
    {
        position = srcCoordX[column];
        first = (position >> ImgSubpixelShift) + windowStart;

        for (tap = 0; tap < taps; ++tap)
        {
            sourceColumn = first + int(tap);
            if (sourceColumn >= int(srcWidth))
                sourceColumn = int(srcWidth) - 1;
            filter.CopySrcPixel(tmpSrc + tap * PixelFilterRGBA32::SourceBytes,
                                pSrc + sourceColumn * PixelFilterRGBA32::SourceBytes);
        }
        filter.Filter(pDst, tmpSrc, table, ImgSubpixelMask - (position & ImgSubpixelMask), taps);
        pDst += dstInc;
    }
}
}  // namespace Render
}  // namespace Scaleform
