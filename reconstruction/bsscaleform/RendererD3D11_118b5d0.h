// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RendererD3D11_118b5d0: GUESS(low) STANDIN; the renderer that RendererD3D11 in unmapped/support/TextureD3D11YUV_11892a0.h and RendererState_1188340 show in part
// DrawLineStrip: GUESS(low); the slot, the arguments and the kind of drawing are those of that function of GRenderer, which bsscaleform/BSScaleformRenderer_117bc50.h declares
// LineStyle118b5d0, Apply, Function11884f0, enabled, inputLayout, vertexShader, inputLayouts, vertexShaders, constantBuffer, constants, context, unk51C, unk618, lineCount, drawCount, vertices, lineStyle: GUESS(low)
// kLayout_1, kShader_1, kShader_7, kLineStrip, kind, a_firstVertex, a_lineCount, a_renderer, a_state: GUESS(low)
// HkpObj_118d6b0, DeviceContext_118d6b0: from bshavok/HkpObj_118d6b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/HkpObj_118d6b0.h"

struct RendererD3D11_118b5d0;

// How lines are drawn. guess: nothing is known but that it is handed to the function below.
struct LineStyle118b5d0
{
    void Apply(RendererD3D11_118b5d0* a_renderer);  // callee at 0x1188040

    std::int32_t kind;  // 00
};

// The renderer of the movies, on a Direct3D 11 device.
struct RendererD3D11_118b5d0
{
    enum InputLayout : std::uint32_t
    {
        kLayout_1 = 1
    };

    enum VertexShader : std::uint32_t
    {
        kShader_1 = 1,
        kShader_7 = 7
    };

    // Draws a_lineCount lines, each from the end of the one before, through the vertices from a_firstVertex on.
    void DrawLineStrip(std::uint32_t a_firstVertex, std::uint32_t a_lineCount);  // compared: 0x118b5d0; a virtual table names it

    std::uint8_t           unk000[0xC0];      // 000
    bool                   enabled;           // 0C0
    std::uint8_t           unk0C1[7];         // 0C1
    std::uint32_t          inputLayout;       // 0C8, the number of the one that is set
    std::uint32_t          vertexShader;      // 0CC, the number of the one that is set
    std::uint8_t           unk0D0[0x18];      // 0D0
    void*                  inputLayouts[12];  // 0E8, guess: up to the shaders
    void*                  vertexShaders[8];  // 148, guess: at least as many as the numbers used here
    std::uint8_t           unk188[0x30];      // 188
    void*                  constantBuffer;    // 1B8
    float                  constants[4];      // 1C0, guess: the first of the values for the vertex shaders
    std::uint8_t           unk1D0[0x2C8];     // 1D0
    DeviceContext_118d6b0* context;           // 498
    std::uint8_t           unk4A0[0x7C];      // 4A0
    std::uint32_t          unk51C;            // 51C
    std::uint8_t           unk520[0xF8];      // 520
    void*                  unk618;            // 618, guess: a matrix that the program sets for all it draws; may be missing
    std::uint8_t           unk620[0x4C];      // 620
    std::uint32_t          lineCount;         // 66C, how many lines were drawn
    std::uint32_t          drawCount;         // 670, how many times lines or triangles were drawn
    std::uint8_t           unk674[0x14];      // 674
    HkpObj_118d6b0         vertices;          // 688
    std::uint8_t           unk700[0x158];     // 700
    LineStyle118b5d0       lineStyle;         // 858
};
static_assert(offsetof(RendererD3D11_118b5d0, vertexShaders) == 0x148, "RendererD3D11_118b5d0::vertexShaders offset");
static_assert(offsetof(RendererD3D11_118b5d0, context) == 0x498, "RendererD3D11_118b5d0::context offset");
static_assert(offsetof(RendererD3D11_118b5d0, vertices) == 0x688, "RendererD3D11_118b5d0::vertices offset");
static_assert(offsetof(RendererD3D11_118b5d0, lineStyle) == 0x858, "RendererD3D11_118b5d0::lineStyle offset");

// guess: brings the values that depend on the member unk618 up to date before drawing.
void Function11884f0(RendererD3D11_118b5d0* a_renderer, std::uint32_t* a_state);  // callee at 0x11884f0
