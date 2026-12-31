// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Rect_deec70, Texture_deec70, GlyphQuad_deec70, Renderer_deec70, RenderState_deec70, RenderContext_deec70, ImageInfo_deec70, ImageResource_deec70, GlyphBatch_deec70, Functiondeec70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Texture_deec70;

struct Rect_deec70
{
    std::int32_t Width() const { return right - left; }
    std::int32_t Height() const { return bottom - top; }

    std::int32_t left;    // 00
    std::int32_t top;     // 04
    std::int32_t right;   // 08
    std::int32_t bottom;  // 0C
};
static_assert(sizeof(Rect_deec70) == 0x10, "Rect_deec70 size");

struct GlyphQuad_deec70
{
    float         x1;       // 00
    float         y1;       // 04
    float         x2;       // 08
    float         y2;       // 0C
    float         u1;       // 10
    float         v1;       // 14
    float         u2;       // 18
    float         v2;       // 1C
    std::uint32_t color20;  // 20
};
static_assert(sizeof(GlyphQuad_deec70) == 0x24, "GlyphQuad_deec70 size");

struct Renderer_deec70
{
    virtual ~Renderer_deec70() = default;                                                                    // 000
    virtual void Unk01() = 0; virtual void Unk02() = 0; virtual void Unk03() = 0; virtual void Unk04() = 0;
    virtual void Unk05() = 0; virtual void Unk06() = 0; virtual void Unk07() = 0; virtual void Unk08() = 0;
    virtual void Unk09() = 0; virtual void Unk0A() = 0; virtual void Unk0B() = 0; virtual void Unk0C() = 0;
    virtual void Unk0D() = 0; virtual void Unk0E() = 0; virtual void Unk0F() = 0; virtual void Unk10() = 0;
    virtual void Unk11() = 0; virtual void Unk12() = 0; virtual void Unk13() = 0; virtual void Unk14() = 0;
    virtual void Unk15() = 0; virtual void Unk16() = 0; virtual void Unk17() = 0; virtual void Unk18() = 0;
    virtual void Unk19() = 0; virtual void Unk1A() = 0; virtual void Unk1B() = 0; virtual void Unk1C() = 0;
    virtual void Unk1D() = 0; virtual void Unk1E() = 0; virtual void Unk1F() = 0; virtual void Unk20() = 0;
    virtual void Unk21() = 0; virtual void Unk22() = 0; virtual void Unk23() = 0; virtual void Unk24() = 0;
    virtual void Unk25() = 0;
    virtual void DrawBitmaps(GlyphQuad_deec70* a_quads, std::int32_t a_listSize, std::int32_t a_startIndex,
                             std::int32_t a_count, Texture_deec70* a_tex, const void* a_mat,
                             const void* a_cache) = 0;                                                       // 130
};

struct RenderState_deec70
{
    std::uint8_t     unk00[0x18];  // 00
    Renderer_deec70* renderer18;   // 18
};
static_assert(offsetof(RenderState_deec70, renderer18) == 0x18, "renderer18 offset");

struct RenderContext_deec70
{
    std::uint8_t        unk00[0x68];  // 00
    RenderState_deec70* state68;      // 68
};
static_assert(offsetof(RenderContext_deec70, state68) == 0x68, "state68 offset");

struct ImageInfo_deec70
{
    virtual ~ImageInfo_deec70() = default;                                       // 00
    virtual std::uint32_t   GetWidth() const = 0;                                // 08
    virtual std::uint32_t   GetHeight() const = 0;                               // 10
    virtual Texture_deec70* GetTexture(Renderer_deec70* a_renderer) = 0;         // 18
    virtual void            Unk04() = 0;                                         // 20
    virtual void            GetRect(Rect_deec70* a_out) const = 0;               // 28
};

struct ImageResource_deec70
{
    ImageInfo_deec70* GetImageInfo_e054f0();  // callee at 0xe054f0
};

struct GlyphBatch_deec70
{
    std::uint32_t    unk00;         // 000
    GlyphQuad_deec70 quads04[9];    // 004
    std::uint32_t    count148;      // 148
    Texture_deec70*  cachedTex150;  // 150
};
static_assert(offsetof(GlyphBatch_deec70, quads04) == 0x04, "quads04 offset");
static_assert(offsetof(GlyphBatch_deec70, count148) == 0x148, "count148 offset");
static_assert(offsetof(GlyphBatch_deec70, cachedTex150) == 0x150, "cachedTex150 offset");

void Functiondeec70(GlyphBatch_deec70* a_self, RenderContext_deec70* a_ctx, ImageResource_deec70* a_imgRes,
                    const void* a_params);  // compared: 0xdeec70
