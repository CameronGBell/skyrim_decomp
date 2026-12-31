// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdf50e0 Functiondf50e0
// Adapted bodies: none.
#include "FreeFunction_df50e0.h"

// Allocates a 57x36 RGBA image, fills 3x3 blocks from a color-coded pattern, and wraps it in a new image-info object.
ImageInfo_df50e0* Functiondf50e0()
{
    Image_df50e0* img = new Image_df50e0(1u, 57u, 36u);
    if (img) {
        const char* p = g_pattern_df50e0;
        for (int y = 0; y < 12; ++y) {
            for (int x = 0; x < 19; ++x, ++p) {
                std::uint32_t color = 0u;
                switch (*p) {
                case '#':
                    color = 0xFF000000u;
                    break;
                case 'r':
                    color = 0x80FF2020u;
                    break;
                case 'g':
                    color = 0x8020FF20u;
                    break;
                case 'b':
                    color = 0x802020FFu;
                    break;
                case 'y':
                    color = 0x80FFFF00u;
                    break;
                case 'a':
                    color = 0x80FF00FFu;
                    break;
                case 'c':
                    color = 0x8000FFFFu;
                    break;
                default:
                    break;
                }
                for (int dy = 0; dy < 3; ++dy) {
                    for (int dx = 0; dx < 3; ++dx) {
                        img->base10.SetPixelRGBA_e6bbe0(x * 3 + dx, y * 3 + dy, color);
                    }
                }
            }
        }
    }
    ImageInfo_df50e0* info = new ImageInfo_df50e0(img, 0u);
    if (img) {
        img->Release_cf3270();
    }
    return info;
}
