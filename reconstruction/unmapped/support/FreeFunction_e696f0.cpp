// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe696f0 Image_e696f0::Image_e696f0
// Adapted bodies: none.
#include "FreeFunction_e696f0.h"

// Initializes an image of the given format and dimensions, allocating and zeroing pixel storage.
Image_e696f0::Image_e696f0(std::uint32_t a_format, std::uint32_t a_width, std::uint32_t a_height) :
    RefCount_e696f0(),
    ImageBase_e696f0()
{
    pitch1C = GetPitch(a_format, a_width);
    dataSize28 = GetMipMapLevelSize(a_format, a_width, a_height);
    data20 = static_cast<std::uint8_t*>(g_globalHeap_e696f0->AllocAutoHeap(this, dataSize28, nullptr));
    if (data20) {
        format10 = a_format;
        width14 = a_width;
        height18 = a_height;
        std::memset(data20, 0, dataSize28);
    } else {
        Clear();
    }
    mipMapCount2C = 1u;
}
