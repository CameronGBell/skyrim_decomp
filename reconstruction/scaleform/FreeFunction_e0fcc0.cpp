// Source exposure: mixed (the pinned image listing, the cited public sibling bodies, also through scaleform/FreeFunction_e106a0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_c_gs.cpp:174 and :371 (two blocks of that file, each with its pixel filter and the row resampler, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_c_gs.cpp:174
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142420000_c_gs.cpp:371
// 0xe0fcc0 Scaleform::Render::ResizeImageRow<PixelFilterRGB24>
// CI hash: 0xe0fcc0 ??$ResizeImageRow@UPixelFilterRGB24@Render@Scaleform@@@Render@Scaleform@@YAXPEAEIHPEBEIPEBHAEBUPixelFilterRGB24@01@AEBVImageFilterLut@01@@Z
// 0xe101b0 Scaleform::Render::ResizeImageRow<PixelFilterRGB24toRGBA32>
// CI hash: 0xe101b0 ??$ResizeImageRow@UPixelFilterRGB24toRGBA32@Render@Scaleform@@@Render@Scaleform@@YAXPEAEIHPEBEIPEBHAEBUPixelFilterRGB24toRGBA32@01@AEBVImageFilterLut@01@@Z
// Adapted bodies: ResizeImageRow, from lines 294 and 516 of src/f4staging/f4blk_142420000_c_gs.cpp of momusdigital/f4_decomp@ac7151ed, CC0-1.0; the same body stands in both blocks.
#include "FreeFunction_e0fcc0.h"

namespace Scaleform
{
namespace Render
{
// Near the edges the window's pixels are gathered into tmpSrc with the edge pixel repeated.
template <class PixelFilter>
void ResizeImageRow(unsigned char* pDst, unsigned int dstWidth, int dstInc, const unsigned char* pSrc,
    unsigned int srcWidth, const int* srcCoordX, const PixelFilter& filter, const ImageFilterLut& lut)
{
    unsigned int taps = lut.GetDiameter();
    int windowStart = lut.GetStart();
    const short* table = lut.GetWeightArray();

    unsigned int tap;
    unsigned int column;
    int position;
    int first;
    int sourceColumn;
    unsigned char tmpSrc[(ImgMaxFilterRadius * 2 + 2) * PixelFilter::SourceBytes];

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
            filter.CopySrcPixel(tmpSrc + tap * PixelFilter::SourceBytes,
                                pSrc + sourceColumn * PixelFilter::SourceBytes);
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
        filter.Filter(pDst, pSrc + PixelFilter::SourceBytes * first, table,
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
            filter.CopySrcPixel(tmpSrc + tap * PixelFilter::SourceBytes,
                                pSrc + sourceColumn * PixelFilter::SourceBytes);
        }
        filter.Filter(pDst, tmpSrc, table, ImgSubpixelMask - (position & ImgSubpixelMask), taps);
        pDst += dstInc;
    }
}

template void ResizeImageRow<PixelFilterRGB24>(unsigned char*, unsigned int, int, const unsigned char*, unsigned int,
    const int*, const PixelFilterRGB24&, const ImageFilterLut&);
template void ResizeImageRow<PixelFilterRGB24toRGBA32>(unsigned char*, unsigned int, int, const unsigned char*,
    unsigned int, const int*, const PixelFilterRGB24toRGBA32&, const ImageFilterLut&);
}  // namespace Render
}  // namespace Scaleform
