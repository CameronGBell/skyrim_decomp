// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione05020, Matrix2D_e05020, ImageInfo_e05020, ImageResource_e05020, ResourceHandle_e05020, ResourceBinding_e05020, RenderConfig_e05020, DisplayContext_e05020, GradientData_e05020, FillStyle_e05020, FillTexture_e05020: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Matrix2D_e05020
{
    Matrix2D_e05020() { SetIdentity(); }

    Matrix2D_e05020(float a_v0, float a_v1, float a_v2, float a_v3, float a_v4, float a_v5)
    {
        m[0][0] = a_v0;
        m[0][1] = a_v1;
        m[0][2] = a_v2;
        m[1][0] = a_v3;
        m[1][1] = a_v4;
        m[1][2] = a_v5;
    }

    static Matrix2D_e05020 Scaling(float a_scale)
    {
        return Matrix2D_e05020(a_scale, 0.0f, 0.0f, 0.0f, a_scale, 0.0f);
    }

    void SetIdentity();                                  // callee at 0xd03aa0
    void Append(const Matrix2D_e05020& a_matrix);        // callee at 0xd034f0
    void SetInverse(const Matrix2D_e05020& a_matrix);    // callee at 0xd03ac0
    void Prepend(const Matrix2D_e05020& a_matrix);       // callee at 0xd039e0

    Matrix2D_e05020 GetInverse() const
    {
        Matrix2D_e05020 inv;
        inv.SetInverse(*this);
        return inv;
    }

    void SetMatrix(const Matrix2D_e05020& a_other)
    {
        m[0][0] = a_other.m[0][0];
        m[0][1] = a_other.m[0][1];
        m[0][2] = a_other.m[0][2];
        m[1][0] = a_other.m[1][0];
        m[1][1] = a_other.m[1][1];
        m[1][2] = a_other.m[1][2];
    }

    void AppendScaling(float a_scale)
    {
        m[0][0] *= a_scale;
        m[0][1] *= a_scale;
        m[0][2] *= a_scale;
        m[1][0] *= a_scale;
        m[1][1] *= a_scale;
        m[1][2] *= a_scale;
    }

    void AppendTranslation(float a_dx, float a_dy)
    {
        m[0][2] += a_dx;
        m[1][2] += a_dy;
    }

    float m[2][3];  // 00
};
static_assert(sizeof(Matrix2D_e05020) == 0x18, "Matrix2D_e05020 size");

class ImageInfo_e05020
{
public:
    virtual void  Slot00();                          // 00
    virtual void  Slot01();                          // 08
    virtual void  Slot02();                          // 10
    virtual void* GetTexture(void* a_renderer);      // 18
};

struct ImageResource_e05020
{
    void Release_d07fb0();  // callee at 0xd07fb0

    std::uint8_t    unk00[0x18];  // 00
    ImageInfo_e05020* imageInfo18;  // 18
};
static_assert(offsetof(ImageResource_e05020, imageInfo18) == 0x18, "ImageResource_e05020::imageInfo18 offset");

struct ResourceHandle_e05020
{
    void SetResource_e03b80(ImageResource_e05020* a_res);  // callee at 0xe03b80

    std::uint32_t type00;       // 00
    std::uint32_t unk04;        // 04
    void*         resource08;   // 08
};
static_assert(sizeof(ResourceHandle_e05020) == 0x10, "ResourceHandle_e05020 size");

struct ResourceBinding_e05020
{
    ImageResource_e05020* GetResource_e033a0(const ResourceHandle_e05020* a_handle) const;  // callee at 0xe033a0
};

struct RenderConfig_e05020
{
    std::uint8_t unk00[0x18];  // 00
    void*        renderer18;   // 18
};
static_assert(offsetof(RenderConfig_e05020, renderer18) == 0x18, "RenderConfig_e05020::renderer18 offset");

struct DisplayContext_e05020
{
    void*                GetWeakLib() const { return unkB0; }
    void*                GetGradientStates() const { return unk88; }
    void*                GetImageCreator() const { return unk90; }
    RenderConfig_e05020* GetRenderConfig() const { return renderConfig68; }
    void*                GetLog() const { return unkA0; }

    std::uint8_t            unk00[0x68];        // 00
    RenderConfig_e05020*    renderConfig68;     // 68
    std::uint8_t            unk70[0x18];        // 70
    void*                   unk88;              // 88
    void*                   unk90;              // 90
    std::uint64_t           unk98;              // 98
    void*                   unkA0;              // A0
    std::uint64_t           unkA8;              // A8
    void*                   unkB0;              // B0
    ResourceBinding_e05020* resourceBindingB8;  // B8
};
static_assert(offsetof(DisplayContext_e05020, renderConfig68) == 0x68, "DisplayContext_e05020::renderConfig68 offset");
static_assert(offsetof(DisplayContext_e05020, resourceBindingB8) == 0xB8, "DisplayContext_e05020::resourceBindingB8 offset");

struct GradientData_e05020
{
    ImageResource_e05020* CreateImageResource_e04e00(
        void*                a_arg1,
        void*                a_arg2,
        void*                a_arg3,
        RenderConfig_e05020* a_config,
        void*                a_arg5,
        bool                 a_flag);  // callee at 0xe04e00
};

struct FillStyle_e05020
{
    std::uint8_t          type00;      // 00
    std::uint8_t          unk01[0x07]; // 01
    GradientData_e05020*  gradData08;  // 08
    ResourceHandle_e05020 resBind10;   // 10
    Matrix2D_e05020       matrix20;    // 20
};
static_assert(offsetof(FillStyle_e05020, gradData08) == 0x08, "FillStyle_e05020::gradData08 offset");
static_assert(offsetof(FillStyle_e05020, resBind10) == 0x10, "FillStyle_e05020::resBind10 offset");
static_assert(offsetof(FillStyle_e05020, matrix20) == 0x20, "FillStyle_e05020::matrix20 offset");

struct FillTexture_e05020
{
    void*           texture00;     // 00
    Matrix2D_e05020 matrix08;      // 08
    std::uint32_t   wrapMode20;    // 20
    std::uint32_t   sampleMode24;  // 24
};
static_assert(offsetof(FillTexture_e05020, matrix08) == 0x08, "FillTexture_e05020::matrix08 offset");
static_assert(offsetof(FillTexture_e05020, wrapMode20) == 0x20, "FillTexture_e05020::wrapMode20 offset");
static_assert(offsetof(FillTexture_e05020, sampleMode24) == 0x24, "FillTexture_e05020::sampleMode24 offset");

bool Functione05020(
    FillStyle_e05020*            a_self,
    FillTexture_e05020*          a_out,
    const DisplayContext_e05020* a_context,
    float                        a_scale,
    const Matrix2D_e05020*       a_matrix);  // compared: 0xe05020
