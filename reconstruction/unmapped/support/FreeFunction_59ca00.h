// Source exposure: mixed (community headers; the pinned image listing; bscore/MemoryManager.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager: declared and labelled in the included header.
// Function59ca00, RetPtr_59ca00, ImageBuffer_59ca00, TextureFactory_59ca00, Renderer_59ca00, g_renderer_59ca00, CreateImage_59ca00, ResizeImage_59ca00, BlurPass1_59ca00, BlurPass2_59ca00, Composite_59ca00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

struct RetPtr_59ca00
{
    ~RetPtr_59ca00();  // callee at 0x120ad0

    void* ptr00;  // 00
};
static_assert(sizeof(RetPtr_59ca00) == 0x08, "RetPtr_59ca00 size");

struct ImageBuffer_59ca00
{
    // noexcept: unwind state 1 routes to __std_terminate across pixel buffer teardown
    ~ImageBuffer_59ca00() noexcept
    {
        void* const buffer = data08;
        if (buffer) {
            MemoryManager::Instance().Deallocate(buffer, false);
        }
    }

    std::int32_t width00;   // 00
    std::int32_t height04;  // 04
    void*        data08;    // 08
};
static_assert(sizeof(ImageBuffer_59ca00) == 0x10, "ImageBuffer_59ca00 size");

struct TextureFactory_59ca00
{
    RetPtr_59ca00 CreateTexture(void* a_data, std::int32_t a_width, std::int32_t a_height);  // callee at 0x1173510
};

struct Renderer_59ca00
{
    std::uint8_t           unk00[0x20];  // 00
    TextureFactory_59ca00* factory20;    // 20
};
static_assert(offsetof(Renderer_59ca00, factory20) == 0x20, "Renderer_59ca00::factory20 offset");

extern Renderer_59ca00* g_renderer_59ca00;  // external: 0x369b060

ImageBuffer_59ca00* CreateImage_59ca00(std::int32_t a_width, std::int32_t a_height, void* a_srcData);  // callee at 0x59e110
void                ResizeImage_59ca00(ImageBuffer_59ca00* a_dst, ImageBuffer_59ca00* a_src);          // callee at 0x59fc90
void                BlurPass1_59ca00(ImageBuffer_59ca00* a_dst, ImageBuffer_59ca00* a_src);            // callee at 0x59fa30
void                BlurPass2_59ca00(ImageBuffer_59ca00* a_dst, ImageBuffer_59ca00* a_src);            // callee at 0x59f7d0
void                Composite_59ca00(ImageBuffer_59ca00* a_dst, ImageBuffer_59ca00* a_src);            // callee at 0x5a0680

RetPtr_59ca00 Function59ca00(void* a_srcData, std::int32_t a_srcWidth, std::int32_t a_srcHeight,
    std::int32_t a_dstWidth, std::int32_t a_dstHeight);  // compared: 0x59ca00
