// Source exposure: mixed (community headers, through the merged BSTSmallArray_19aa30.h and BSFixedString.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the array and its destructor come from the merged BSTSmallArray_19aa30.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NamedTexturefd6f30, TexturePointerfd6f30, texture, name: GUESS(low); merged units release textures through the same callee
#pragma once

#include "BSFixedString.h"
#include "BSTSmallArray_19aa30.h"

#include <cstddef>
#include <cstdint>

// Holds one texture, which its destructor releases.
struct TexturePointerfd6f30
{
    ~TexturePointerfd6f30()
    {
        ReleaseTexture24dc20(texture);
    }

    // noexcept: the merged skyrim_shared/world/TESWaterNormals_52eff0.h declares the same callee so; without it the exception data of 0xfd6f30 has a state the image does not have.
    static void ReleaseTexture24dc20(void* a_texture) noexcept;  // callee at 0x24dc20

    void* texture;  // 00
};

// A texture with its name.
struct NamedTexturefd6f30
{
    TexturePointerfd6f30 pointer;  // 00
    BSFixedString        name;     // 08
};
static_assert(sizeof(NamedTexturefd6f30) == 0x10, "NamedTexturefd6f30 size");
