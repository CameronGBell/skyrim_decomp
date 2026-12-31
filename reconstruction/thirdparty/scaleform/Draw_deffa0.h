// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Matrix: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// Texturedeffa0, TexturePointer, Rectangle, Draw_deffa0: GUESS(low) STANDIN; only what these functions need is declared
// Release, refCount, Set, texture, Functiond03910, Functiond03940, values, left, top, right, bottom, Begin, Functiondf00a0, unk00, unk08, unk30, unk38, area, unk50, unk54, xScale, yScale, unk68, matrix: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// A shared texture; the last holder deletes it.
class Texturedeffa0
{
public:
    virtual ~Texturedeffa0();
    void Release()
    {
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {  // atomic: other threads hold the object too
            delete this;
        }
    }

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 08
};

// Shares a texture.
class TexturePointer
{
public:
    void Set(Texturedeffa0* a_texture)
    {
        if (a_texture) {
            _InterlockedExchangeAdd(&a_texture->refCount, 1);  // atomic: other threads hold the object too
        }
        if (texture) {
            texture->Release();
        }
        texture = a_texture;
    }

    Texturedeffa0* texture;  // 00
};

struct Matrix
{
    // guess: how much the matrix stretches along x
    double Functiond03910() const;  // callee at 0xd03910
    // guess: how much the matrix stretches along y
    double Functiond03940() const;  // callee at 0xd03940

    float values[6];  // 00
};

struct Rectangle
{
    void Set(float a_left, float a_top, float a_right, float a_bottom)
    {
        left = a_left;
        top = a_top;
        right = a_right;
        bottom = a_bottom;
    }

    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};

class Draw_deffa0
{
public:
    void Begin(void* a_arg1, void* a_arg2, Texturedeffa0* a_texture, const Rectangle& a_area, std::uint32_t a_arg5, std::uint32_t a_arg6);
    void Functiondf00a0(void** a_target, void* a_arg1, void* a_arg2, bool a_flag);  // callee at 0xdf00a0

    void*          unk00;        // 00
    std::uint8_t   unk08[0x28];  // 08
    void*          unk30;        // 30
    void*          unk38;        // 38
    Rectangle      area;         // 40
    std::uint32_t  unk50;        // 50
    std::uint32_t  unk54;        // 54
    float          xScale;       // 58
    float          yScale;       // 5C
    TexturePointer texture;      // 60
    std::uint8_t   unk68[0x5C];  // 68
    Matrix         matrix;       // C4
};
