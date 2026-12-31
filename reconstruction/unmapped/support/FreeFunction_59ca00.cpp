// Source exposure: mixed (community headers; the pinned image listing; bscore/MemoryManager.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x59ca00 Function59ca00
// Adapted bodies: none.
#include "FreeFunction_59ca00.h"

// Resizes and blurs an input image into a blurred background composite, creates a texture from the result, and frees the temporary buffers.
RetPtr_59ca00 Function59ca00(void* a_srcData, std::int32_t a_srcWidth, std::int32_t a_srcHeight,
    std::int32_t a_dstWidth, std::int32_t a_dstHeight)
{
    ImageBuffer_59ca00* const src = CreateImage_59ca00(a_srcWidth, a_srcHeight, a_srcData);
    ImageBuffer_59ca00* const dst = CreateImage_59ca00(a_dstWidth, a_dstHeight, nullptr);
    ImageBuffer_59ca00* const scratch = CreateImage_59ca00(a_dstWidth, a_dstHeight, nullptr);
    ImageBuffer_59ca00* const aspect = CreateImage_59ca00((a_srcWidth * a_dstHeight) / a_srcHeight, a_dstHeight, nullptr);

    ResizeImage_59ca00(dst, src);
    ResizeImage_59ca00(aspect, src);

    for (std::int32_t i = 0; i < 2; ++i) {
        BlurPass1_59ca00(scratch, dst);
        BlurPass2_59ca00(dst, scratch);
    }

    Composite_59ca00(dst, aspect);

    TextureFactory_59ca00* const factory = g_renderer_59ca00->factory20;
    RetPtr_59ca00 result = factory->CreateTexture(dst->data08, dst->width00, dst->height04);

    delete src;
    delete dst;
    delete scratch;
    delete aspect;

    return result;
}
