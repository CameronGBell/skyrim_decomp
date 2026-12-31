// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Targets: sse-steam-1-7-104:0x100eb40
// 0x100eb40 Function100eb40
#include "FreeFunction_100eb40.h"

// Captures a render target texture, compresses it to a_dxgiFormat, and saves it as a DDS file when a_fileFormat is 4.
void Function100eb40(
    Renderer_100eb40* a_renderer,
    std::uint32_t     a_targetIndex,
    const char*       a_path,
    std::uint32_t     a_fileFormat,
    std::uint32_t     a_dxgiFormat)
{
    Resource_100eb40* const resource = a_renderer->targetsA58[a_targetIndex].resource00;
    ScratchImage_100eb40    captured;
    CaptureTexture_1029fd0(
        g_renderData_100eb40->device38,
        g_renderData_100eb40->context40,
        resource,
        captured);
    const Image_100eb40* const srcImage = captured.GetImage_1021930(0, 0, 0);

    ScratchImage_100eb40 compressed;
    Compress_1027e30(*srcImage, a_dxgiFormat, 0, 0.0f, compressed);
    const Image_100eb40* const outImage = compressed.GetImage_1021930(0, 0, 0);

    wchar_t widePath[260];
    std::mbstowcs(widePath, a_path, 260);
    if (a_fileFormat == 4) {
        TexMetadata_100eb40 metadata;
        metadata.miscFlags28 = 0;
        metadata.dimension30 = 3;
        metadata.width00 = outImage->width00;
        metadata.height08 = outImage->height08;
        metadata.depth10 = 1;
        metadata.arraySize18 = 1;
        metadata.mipLevels20 = 1;
        metadata.format2C = outImage->format10;
        SaveToDDSFile_1022a10(outImage, 1, metadata, 0, widePath);
    }
}
