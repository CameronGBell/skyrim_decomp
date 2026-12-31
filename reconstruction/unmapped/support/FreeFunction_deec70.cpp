// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdeec70 Functiondeec70
// Adapted bodies: none.
#include "FreeFunction_deec70.h"

// Remaps glyph quad texture coordinates into the image sub-rectangle on texture change and submits the batch for drawing.
void Functiondeec70(GlyphBatch_deec70* a_self, RenderContext_deec70* a_ctx, ImageResource_deec70* a_imgRes,
                    const void* a_params)
{
    if (a_self->count148 == 0) {
        return;
    }

    ImageInfo_deec70* imgInfo = a_imgRes->GetImageInfo_e054f0();
    if (!imgInfo) {
        return;
    }

    Texture_deec70* tex = imgInfo->GetTexture(a_ctx->state68->renderer18);
    Rect_deec70     rect;
    imgInfo->GetRect(&rect);

    if (rect.Width() * rect.Height() != 0 && a_self->cachedTex150 != tex) {
        const float scaleX = static_cast<float>(rect.Width()) / static_cast<float>(imgInfo->GetWidth());
        const float scaleY = static_cast<float>(rect.Height()) / static_cast<float>(imgInfo->GetHeight());
        const float offX = static_cast<float>(rect.left) / static_cast<float>(imgInfo->GetWidth());
        const float offY = static_cast<float>(rect.top) / static_cast<float>(imgInfo->GetHeight());

        for (std::uint32_t i = 0; i < a_self->count148; ++i) {
            GlyphQuad_deec70& q = a_self->quads04[i];
            q.u1 = q.u1 * scaleX + offX;
            q.v1 = q.v1 * scaleY + offY;
            q.u2 = q.u2 * scaleX + offX;
            q.v2 = q.v2 * scaleY + offY;
        }
        a_self->cachedTex150 = tex;
    }

    a_ctx->state68->renderer18->DrawBitmaps(a_self->quads04, static_cast<std::int32_t>(a_self->count148), 0,
                                            static_cast<std::int32_t>(a_self->count148), tex, a_params, nullptr);
}
