// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe6a4f0 Functione6a4f0
// Adapted bodies: none
#include "FreeFunction_e6a4f0.h"

// Computes the pixel data pointer and dimensions for mipmap level a_level of a_self.
std::uint8_t* Functione6a4f0(const Image_e6a4f0* a_self, std::uint32_t a_level, std::uint32_t* a_width,
                             std::uint32_t* a_height, std::uint32_t* a_pitch)
{
    if (a_level > a_self->mipMapCount1C) {
        return nullptr;
    }

    if (a_level == 0u) {
        if (a_width) {
            *a_width = a_self->width04;
        }
        if (a_height) {
            *a_height = a_self->height08;
        }
        if (a_pitch) {
            *a_pitch = a_self->pitch0C;
        }
        return a_self->data10;
    }

    std::uint32_t width = a_self->width04;
    std::uint32_t height = a_self->height08;
    std::uint8_t* data = a_self->data10;
    std::uint32_t pitch = a_self->pitch0C;

    for (std::uint32_t i = 0; i < a_level; ++i) {
        data += Image_e6a4f0::GetMipMapLevelSize(a_self->format00, width, height);
        width = Image_e6a4f0::MaxU32(width >> 1, 1u);
        height = Image_e6a4f0::MaxU32(height >> 1, 1u);
        pitch >>= 1;
    }

    if (a_width) {
        *a_width = width;
    }
    if (a_height) {
        *a_height = height;
    }
    if (a_pitch) {
        *a_pitch = pitch;
    }

    if (data >= a_self->data10 + a_self->dataSize18) {
        return nullptr;
    }
    return data;
}
