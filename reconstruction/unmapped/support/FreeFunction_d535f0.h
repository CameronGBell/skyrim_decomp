// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond535f0, Heap_d535f0, Matrix3D_d535f0, Renderer_d535f0, RenderConfig_d535f0, DisplayContext_d535f0, MovieRoot_d535f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap_d535f0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void* Alloc(std::size_t a_bytes, std::size_t a_alignment);
};

struct Matrix3D_d535f0
{
    static void* operator new(std::size_t a_size, Heap_d535f0* a_heap)
    {
        return a_heap->Alloc(a_size, 0);
    }

    void SetIdentity();
    Matrix3D_d535f0() { SetIdentity(); }

    float cells[16];
};
static_assert(sizeof(Matrix3D_d535f0) == 0x40, "Matrix3D_d535f0 size");

struct Renderer_d535f0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void SetProj3D(const Matrix3D_d535f0* a_proj);
    virtual void SetView3D(const Matrix3D_d535f0* a_view);
    virtual void Slot17();
    virtual void MakeViewAndPersp3D(const float* a_viewport, Matrix3D_d535f0* a_view, Matrix3D_d535f0* a_proj, float a_perspFOV, bool a_invertY);
};

struct RenderConfig_d535f0
{
    std::uint8_t unk00[0x18];
    Renderer_d535f0* renderer18;
};
static_assert(offsetof(RenderConfig_d535f0, renderer18) == 0x18, "RenderConfig_d535f0::renderer18 offset");

struct DisplayContext_d535f0
{
    std::uint8_t unk00[0x18];
    Matrix3D_d535f0* proj18;
    Matrix3D_d535f0* view20;
    std::uint8_t unk28[0x40];
    RenderConfig_d535f0* renderConfig68;
};
static_assert(offsetof(DisplayContext_d535f0, proj18) == 0x18, "DisplayContext_d535f0::proj18 offset");
static_assert(offsetof(DisplayContext_d535f0, view20) == 0x20, "DisplayContext_d535f0::view20 offset");
static_assert(offsetof(DisplayContext_d535f0, renderConfig68) == 0x68, "DisplayContext_d535f0::renderConfig68 offset");

struct MovieRoot_d535f0
{
    std::uint8_t unk00[0x38];
    Heap_d535f0* heap38;
    std::uint8_t unk40[0x88];
    float viewportC8[14];
    Matrix3D_d535f0* proj100;
    Matrix3D_d535f0* view108;
    std::uint8_t unk110[0x10];
    Matrix3D_d535f0* activeProj120;
    Matrix3D_d535f0* activeView128;
    std::uint8_t unk130[0x08];
    float perspFOV138;
};
static_assert(offsetof(MovieRoot_d535f0, heap38) == 0x38, "MovieRoot_d535f0::heap38 offset");
static_assert(offsetof(MovieRoot_d535f0, viewportC8) == 0xC8, "MovieRoot_d535f0::viewportC8 offset");
static_assert(offsetof(MovieRoot_d535f0, proj100) == 0x100, "MovieRoot_d535f0::proj100 offset");
static_assert(offsetof(MovieRoot_d535f0, view108) == 0x108, "MovieRoot_d535f0::view108 offset");
static_assert(offsetof(MovieRoot_d535f0, activeProj120) == 0x120, "MovieRoot_d535f0::activeProj120 offset");
static_assert(offsetof(MovieRoot_d535f0, activeView128) == 0x128, "MovieRoot_d535f0::activeView128 offset");
static_assert(offsetof(MovieRoot_d535f0, perspFOV138) == 0x138, "MovieRoot_d535f0::perspFOV138 offset");

void Functiond535f0(MovieRoot_d535f0* a_self, DisplayContext_d535f0* a_ctx);  // compared: 0xd535f0
