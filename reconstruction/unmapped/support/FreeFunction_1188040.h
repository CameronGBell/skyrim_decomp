// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ColorBGRA_1188040, ColorMatrix_1188040, FillTexture_1188040, FillStyle_1188040, DeviceContext_1188040, Renderer_1188040, g_blendModeTable_1aafc58, Function1188340, Function1188450, Function11887a0, Function118ff70, Function1188040: GUESS(low) STANDIN
// blue, green, red, alpha, values, texture, mode, subMode, color, cxform, fill0, fill1, PSSetShader, OMSetBlendState, currentPixelShader, pixelShaders, blendStates, device490, deviceContext, disableBlend, renderMode6B0, blendMode: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Packed BGRA color value (alpha in byte 3).
struct ColorBGRA_1188040
{
    std::uint8_t blue;   // 00
    std::uint8_t green;  // 01
    std::uint8_t red;    // 02
    std::uint8_t alpha;  // 03
};
static_assert(sizeof(ColorBGRA_1188040) == 0x04, "ColorBGRA_1188040 size");

// Color transform data block passed to Function11887a0.
struct ColorMatrix_1188040
{
    float values[9];  // 00
};
static_assert(sizeof(ColorMatrix_1188040) == 0x24, "ColorMatrix_1188040 size");

// Texture fill descriptor passed to Function1188450.
struct FillTexture_1188040
{
    void*        texture;     // 00
    std::uint8_t unk08[0x20]; // 08
};
static_assert(sizeof(FillTexture_1188040) == 0x28, "FillTexture_1188040 size");

// Fill style descriptor applied to the D3D11 renderer.
struct FillStyle_1188040
{
    std::int32_t        mode;     // 00
    std::int32_t        subMode;  // 04
    ColorBGRA_1188040   color;    // 08
    ColorMatrix_1188040 cxform;   // 0C
    FillTexture_1188040 fill0;    // 30
    FillTexture_1188040 fill1;    // 58
};
static_assert(offsetof(FillStyle_1188040, color) == 0x08, "FillStyle_1188040::color offset");
static_assert(offsetof(FillStyle_1188040, cxform) == 0x0C, "FillStyle_1188040::cxform offset");
static_assert(offsetof(FillStyle_1188040, fill0) == 0x30, "FillStyle_1188040::fill0 offset");
static_assert(offsetof(FillStyle_1188040, fill1) == 0x58, "FillStyle_1188040::fill1 offset");

// Partial D3D11 device context interface up to OMSetBlendState (slot 0x23 / 0x118).
class DeviceContext_1188040
{
public:
    virtual void Slot00() = 0;                                                                   // 00
    virtual void Slot01() = 0;                                                                   // 01
    virtual void Slot02() = 0;                                                                   // 02
    virtual void Slot03() = 0;                                                                   // 03
    virtual void Slot04() = 0;                                                                   // 04
    virtual void Slot05() = 0;                                                                   // 05
    virtual void Slot06() = 0;                                                                   // 06
    virtual void Slot07() = 0;                                                                   // 07
    virtual void Slot08() = 0;                                                                   // 08
    virtual void PSSetShader(void* a_shader, void* const* a_instances, std::uint32_t a_num) = 0; // 09 (0x48)
    virtual void Slot0A() = 0;                                                                   // 0A
    virtual void Slot0B() = 0;                                                                   // 0B
    virtual void Slot0C() = 0;                                                                   // 0C
    virtual void Slot0D() = 0;                                                                   // 0D
    virtual void Slot0E() = 0;                                                                   // 0E
    virtual void Slot0F() = 0;                                                                   // 0F
    virtual void Slot10() = 0;                                                                   // 10
    virtual void Slot11() = 0;                                                                   // 11
    virtual void Slot12() = 0;                                                                   // 12
    virtual void Slot13() = 0;                                                                   // 13
    virtual void Slot14() = 0;                                                                   // 14
    virtual void Slot15() = 0;                                                                   // 15
    virtual void Slot16() = 0;                                                                   // 16
    virtual void Slot17() = 0;                                                                   // 17
    virtual void Slot18() = 0;                                                                   // 18
    virtual void Slot19() = 0;                                                                   // 19
    virtual void Slot1A() = 0;                                                                   // 1A
    virtual void Slot1B() = 0;                                                                   // 1B
    virtual void Slot1C() = 0;                                                                   // 1C
    virtual void Slot1D() = 0;                                                                   // 1D
    virtual void Slot1E() = 0;                                                                   // 1E
    virtual void Slot1F() = 0;                                                                   // 1F
    virtual void Slot20() = 0;                                                                   // 20
    virtual void Slot21() = 0;                                                                   // 21
    virtual void Slot22() = 0;                                                                   // 22
    virtual void OMSetBlendState(void* a_state, const float a_factor[4], std::uint32_t a_mask) = 0; // 23 (0x118)
};

// D3D11 Scaleform renderer state holding blend states, pixel shaders and device context.
struct Renderer_1188040
{
    std::uint8_t           unk000[0xD0];        // 000
    std::int32_t           currentPixelShader;  // 0D0
    std::uint8_t           unk0D4[0x16C];       // 0D4
    void*                  pixelShaders[4];     // 240
    std::uint8_t           unk260[0x178];       // 260
    void*                  blendStates[8];      // 3D8
    std::uint8_t           unk418[0x78];        // 418
    void*                  device490;           // 490
    DeviceContext_1188040* deviceContext;       // 498
    bool                   disableBlend;        // 4A0
    std::uint8_t           unk4A1[0x20F];       // 4A1
    std::int32_t           renderMode6B0;       // 6B0
    std::uint8_t           unk6B4[0x6C];        // 6B4
    std::int32_t           blendMode;           // 720
};
static_assert(offsetof(Renderer_1188040, currentPixelShader) == 0xD0, "currentPixelShader offset");
static_assert(offsetof(Renderer_1188040, pixelShaders) == 0x240, "pixelShaders offset");
static_assert(offsetof(Renderer_1188040, blendStates) == 0x3D8, "blendStates offset");
static_assert(offsetof(Renderer_1188040, device490) == 0x490, "device490 offset");
static_assert(offsetof(Renderer_1188040, deviceContext) == 0x498, "deviceContext offset");
static_assert(offsetof(Renderer_1188040, disableBlend) == 0x4A0, "disableBlend offset");
static_assert(offsetof(Renderer_1188040, renderMode6B0) == 0x6B0, "renderMode6B0 offset");
static_assert(offsetof(Renderer_1188040, blendMode) == 0x720, "blendMode offset");

extern std::int32_t g_blendModeTable_1aafc58[];  // data at 0x1aafc58

void Function1188340(Renderer_1188040* a_renderer, const ColorBGRA_1188040* a_color);                        // callee at 0x1188340
void Function1188450(Renderer_1188040* a_renderer, const FillTexture_1188040* a_fill, std::uint32_t a_stage); // callee at 0x1188450
void Function11887a0(Renderer_1188040* a_renderer, const ColorMatrix_1188040* a_cxform);                     // callee at 0x11887a0
void Function118ff70(Renderer_1188040* a_renderer, std::int32_t a_shader);                                   // callee at 0x118ff70

// Applies blend state, pixel shader, color/cxform and texture stages for a fill style.
void Function1188040(const FillStyle_1188040* a_self, Renderer_1188040* a_renderer);  // compared: 0x1188040
