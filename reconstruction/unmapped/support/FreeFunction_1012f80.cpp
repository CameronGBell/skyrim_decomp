// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1012f80 Function1012f80
// Adapted bodies: none.
#include "FreeFunction_1012f80.h"

#include <cstdlib>

// Captures a GPU texture resource into a scratch image and saves it to disk in the requested image format.
void Function1012f80(void* resource, const char* path, std::uint32_t format)
{
    ScratchImage_1012f80 scratch;
    CaptureTexture_1029fd0(g_renderer_1012f80->device38, g_renderer_1012f80->context40, resource, scratch);

    wchar_t widePath[260];
    std::mbstowcs(widePath, path, 260u);

    Image_1012f80* image = scratch.GetImage_1021930(0u, 0u, 0u);
    switch (format) {
    case 0u:
        SaveToWICFile_1026a80(image, 0u, GetWICCodec_10207e0(1u), widePath);
        break;
    case 1u:
        SaveToWICFile_1026a80(image, 0u, GetWICCodec_10207e0(2u), widePath);
        break;
    case 2u:
        SaveToTGAFile_1025300(image, widePath);
        break;
    case 3u:
        SaveToWICFile_1026a80(image, 0u, GetWICCodec_10207e0(3u), widePath);
        break;
    case 4u: {
        TexMetadata_1012f80 meta;
        meta.miscFlags28 = 0u;
        meta.dimension30 = 3u;
        meta.miscFlags2_34 = 0u;
        meta.width00 = image->width00;
        meta.height08 = image->height08;
        meta.depth10 = 1u;
        meta.arraySize18 = 1u;
        meta.mipLevels20 = 1u;
        meta.format2C = image->format10;
        SaveToDDSFile_1022a10(image, 1u, &meta, 0u, widePath);
        break;
    }
    default:
        break;
    }
}
