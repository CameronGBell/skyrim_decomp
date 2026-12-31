// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione6a4f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Image_e6a4f0
{
    std::uint32_t format00;       // 00
    std::uint32_t width04;        // 04
    std::uint32_t height08;       // 08
    std::uint32_t pitch0C;        // 0C
    std::uint8_t* data10;         // 10
    std::uint32_t dataSize18;     // 18
    std::uint32_t mipMapCount1C;  // 1C

    static inline std::uint32_t MaxU32(std::uint32_t a_lhs, std::uint32_t a_rhs)
    {
        return a_lhs < a_rhs ? a_rhs : a_lhs;
    }

    static inline std::uint32_t GetPitch(std::uint32_t a_format, std::uint32_t a_width)
    {
        switch (a_format) {
        case 1u:
            return a_width * 4u;
        case 2u:
            return (a_width * 3u + 3u) & ~3u;
        case 8u:
        case 9u:
        case 100u:
            return a_width;
        default:
            return 0u;
        }
    }

    static inline std::uint32_t GetMipMapLevelSize(std::uint32_t a_format, std::uint32_t a_width, std::uint32_t a_height)
    {
        if (a_format == 10u) {
            return MaxU32((a_width + 3u) >> 2, 1u) * MaxU32((a_height + 3u) >> 2, 1u) * 8u;
        }
        switch (a_format) {
        case 11u:
        case 12u:
            return MaxU32((a_width + 3u) >> 2, 1u) * MaxU32((a_height + 3u) >> 2, 1u) * 16u;
        default:
            return GetPitch(a_format, a_width) * a_height;
        }
    }
};
static_assert(offsetof(Image_e6a4f0, width04) == 0x04, "Image_e6a4f0::width04");
static_assert(offsetof(Image_e6a4f0, height08) == 0x08, "Image_e6a4f0::height08");
static_assert(offsetof(Image_e6a4f0, pitch0C) == 0x0C, "Image_e6a4f0::pitch0C");
static_assert(offsetof(Image_e6a4f0, data10) == 0x10, "Image_e6a4f0::data10");
static_assert(offsetof(Image_e6a4f0, dataSize18) == 0x18, "Image_e6a4f0::dataSize18");
static_assert(offsetof(Image_e6a4f0, mipMapCount1C) == 0x1C, "Image_e6a4f0::mipMapCount1C");

std::uint8_t* Functione6a4f0(const Image_e6a4f0* a_self, std::uint32_t a_level, std::uint32_t* a_width,
                             std::uint32_t* a_height, std::uint32_t* a_pitch);  // compared: 0xe6a4f0
