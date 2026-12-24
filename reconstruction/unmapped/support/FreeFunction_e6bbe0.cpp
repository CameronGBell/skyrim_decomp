// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe6bbe0 Functione6bbe0
// Adapted bodies: none.
#include "FreeFunction_e6bbe0.h"

// Write one in-bounds pixel according to the surface format.
void Functione6bbe0(Surface_e6bbe0* surface, int x, int y, unsigned color)
{
    if (static_cast<unsigned>(x) >= surface->width ||
        static_cast<unsigned>(y) >= surface->height || surface->format >= 10)
        return;

    auto* row = surface->pixels + surface->pitch * y;
    switch (surface->format) {
    case 1:
        reinterpret_cast<unsigned*>(row)[x] = color;
        break;
    case 2: {
        auto* pixel = row + 3 * x;
        pixel[0] = static_cast<unsigned char>(color);
        pixel[1] = static_cast<unsigned char>(color >> 8);
        pixel[2] = static_cast<unsigned char>(color >> 16);
        break;
    }
    case 9:
        color >>= 24;
        // Fall through to the single-channel store.
    case 8:
        row[x] = static_cast<unsigned char>(color);
        break;
    }
}
