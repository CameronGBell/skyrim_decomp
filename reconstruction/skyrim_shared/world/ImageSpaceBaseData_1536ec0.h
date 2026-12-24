// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: the function is written from the pinned image listing; the struct is adapted from the merged skyrim_shared/world/TESImageSpace_2a62b0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ImageSpaceBaseData, ImageSpaceBaseData::HDR, ImageSpaceBaseData::Cinematic, ImageSpaceBaseData::Tint, ImageSpaceBaseData::DepthOfField, their members: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ImageSpaceBaseData::DepthOfField::flags, ImageSpaceBaseData::DepthOfField::skyBlurRadius: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; NG's enumeration is a plain 16-bit value here
// Function1536ec0, Function1536ef0, Function1536f20, SwapWords, a_data, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// The values of an image space. The merged TESImageSpace_2a62b0.h declares the same layout and calls these functions.
struct ImageSpaceBaseData
{
    struct HDR
    {
        float eyeAdaptSpeed;          // 00
        float bloomBlurRadius;        // 04
        float bloomThreshold;         // 08
        float bloomScale;             // 0C
        float receiveBloomThreshold;  // 10
        float white;                  // 14
        float sunlightScale;          // 18
        float skyScale;               // 1C
        float eyeAdaptStrength;       // 20
    };
    struct Cinematic
    {
        float saturation;  // 0
        float brightness;  // 4
        float contrast;    // 8
    };
    struct Tint
    {
        struct ColorF
        {
            float red;    // 0
            float green;  // 4
            float blue;   // 8
        };
        float amount;  // 00
        ColorF color;  // 04
    };
    struct DepthOfField
    {
        float strength;               // 00
        float distance;               // 04
        float range;                  // 08
        std::uint16_t flags;          // 0C
        std::uint16_t skyBlurRadius;  // 0E
    };

    // Reverses the byte order of the three cinematic values.
    void Function1536ec0();  // 0x1536ec0
    // Reverses the byte order of the four tint values.
    void Function1536ef0();  // 0x1536ef0
    // Reverses the byte order of the depth of field values.
    void Function1536f20();  // 0x1536f20

    HDR hdr;                    // 00
    Cinematic cinematic;        // 24
    Tint tint;                  // 30
    DepthOfField depthOfField;  // 40
};
static_assert(offsetof(ImageSpaceBaseData, cinematic) == 0x24, "ImageSpaceBaseData::cinematic offset");
static_assert(sizeof(ImageSpaceBaseData) == 0x50, "ImageSpaceBaseData size");

// Reverses the byte order of each 32-bit word in a block of a_size bytes.
inline void SwapWords(void* a_data, std::size_t a_size)
{
    std::uint32_t* from = static_cast<std::uint32_t*>(a_data);
    std::uint32_t* to = from;
    for (; a_size >= sizeof(std::uint32_t); a_size -= sizeof(std::uint32_t)) {
        // The intrinsic reverses the four bytes of one word.
        *to++ = _byteswap_ulong(*from++);
    }
}
