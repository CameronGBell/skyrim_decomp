// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x59cc40 Function59cc40
// Adapted bodies: none
#include "FreeFunction_59cc40.h"

// Decodes an image buffer into RGBA scratch storage, frees the decoded pixels, and creates or resizes the output texture.
OutPtr_59cc40 Function59cc40(Request_59cc40* a_req)
{
    a_req->width34 = 0;
    a_req->height38 = 0;
    std::int32_t comp = 0;

    StbCtx_59cc40 ctx;
    ctx.InitFromMemory(a_req->data20, a_req->dataSize30);

    std::uint8_t* const pixels = DecodeImage_5a43e0(&ctx, &a_req->width34, &a_req->height38, &comp, 0);
    const std::int32_t  byteCount = (a_req->height38 * a_req->width34) * 4;
    if (byteCount > 0) {
        ScrapBuf_59cc40 buf(static_cast<std::size_t>(byteCount), 8u);
        if (comp == 4) {
            CopyMem_10c240(buf.data, static_cast<std::size_t>(byteCount), pixels, static_cast<std::size_t>(byteCount));
        } else if (comp == 3) {
            const std::int32_t  pixelCount = a_req->height38 * a_req->width34;
            std::uint8_t*       dst = buf.data;
            const std::uint8_t* src = pixels;
            for (std::int32_t i = 0; i < pixelCount; ++i) {
                dst[0] = src[0];
                dst[1] = src[1];
                dst[2] = src[2];
                dst[3] = 0xFFu;
                dst += 4;
                src += 3;
            }
        } else {
            const std::int32_t pixelCount = a_req->height38 * a_req->width34;
            std::uint8_t*      dst = buf.data;
            for (std::int32_t i = 0; i < pixelCount; ++i) {
                dst[0] = 0u;
                dst[1] = 0u;
                dst[2] = 0u;
                dst[3] = 0xFFu;
                dst += 4;
            }
        }

        if (g_memState_369ac98 != 2u) {
            MemMgrEnsure_cde810(&g_memMgr_369a810, &g_memState_369ac98);
        }
        g_memMgr_369a810.Deallocate(pixels, false);

        const bool sizeDiffers = (a_req->width34 != a_req->targetW14) || (a_req->height38 != a_req->targetH18);
        if (a_req->resizeFlag10 && sizeDiffers) {
            return ResizeTexture_59ca00(buf.data, a_req->width34, a_req->height38, a_req->targetW14, a_req->targetH18);
        } else {
            Sub20_59cc40* const sub = g_mgr_369b060->sub20;
            return sub->CreateTexture(buf.data, a_req->width34, a_req->height38);
        }
    }

    return OutPtr_59cc40();
}
