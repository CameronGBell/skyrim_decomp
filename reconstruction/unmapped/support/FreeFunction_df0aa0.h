// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UpdateDisplayTransform_df0aa0, Matrix2D_df0aa0, Matrix3D_df0aa0, Cxform_df0aa0, Renderer_df0aa0, RenderHolder_df0aa0, CharObj_df0aa0, SavedState_df0aa0, DisplayContext_df0aa0, g_identityMatrix3D_df0aa0, g_identityMatrix2D_df0aa0, Prepend2D_d039e0, Prepend_d6e3e0, Multiply_d015b0, Is3D_d35f00, GetView3D_d35730, GetProj3D_d33fa0, SetProjectionMatrix3D, SetViewMatrix3D, SetWorldMatrix3D, m, renderer18, cxform38, mat2D58, mat3D70, mat2D08, mat3D10, proj18, view20, cxform00, is3D28, renderHolder68, curChar78, mask80, unk*, a_*: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Matrix2D_df0aa0
{
    Matrix2D_df0aa0& operator=(const Matrix2D_df0aa0& a_other)
    {
        m[0][0] = a_other.m[0][0];
        m[0][1] = a_other.m[0][1];
        m[0][2] = a_other.m[0][2];
        m[1][0] = a_other.m[1][0];
        m[1][1] = a_other.m[1][1];
        m[1][2] = a_other.m[1][2];
        return *this;
    }

    void Prepend2D_d039e0(const Matrix2D_df0aa0& a_other);  // callee at 0xd039e0

    float m[2][3];  // 00
};
static_assert(sizeof(Matrix2D_df0aa0) == 0x18, "Matrix2D_df0aa0 size");

struct Matrix3D_df0aa0
{
    Matrix3D_df0aa0() = default;
    explicit Matrix3D_df0aa0(const Matrix2D_df0aa0& a_mat2D);  // callee at 0xd008a0

    void Multiply_d015b0(const Matrix3D_df0aa0& a_lhs, const Matrix3D_df0aa0& a_rhs);  // callee at 0xd015b0

    void Prepend(const Matrix3D_df0aa0& a_rhs)
    {
        Matrix3D_df0aa0 copy = *this;
        Multiply_d015b0(copy, a_rhs);
    }

    void Append(const Matrix3D_df0aa0& a_lhs)
    {
        Matrix3D_df0aa0 copy = *this;
        Multiply_d015b0(a_lhs, copy);
    }

    float m[4][4];  // 00
};
static_assert(sizeof(Matrix3D_df0aa0) == 0x40, "Matrix3D_df0aa0 size");

struct Cxform_df0aa0
{
    void Prepend_d6e3e0(const Cxform_df0aa0& a_other);  // callee at 0xd6e3e0

    float m[4][2];  // 00
};
static_assert(sizeof(Cxform_df0aa0) == 0x20, "Cxform_df0aa0 size");

extern const Matrix3D_df0aa0 g_identityMatrix3D_df0aa0;  // data at 0x20cce10
extern const Matrix2D_df0aa0 g_identityMatrix2D_df0aa0;  // data at 0x20cce50

struct Renderer_df0aa0
{
    virtual ~Renderer_df0aa0();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
    virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10();
    virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void SetProjectionMatrix3D(const Matrix3D_df0aa0* a_proj);  // 15 (+0xA8)
    virtual void SetViewMatrix3D(const Matrix3D_df0aa0* a_view);        // 16 (+0xB0)
    virtual void SetWorldMatrix3D(const Matrix3D_df0aa0* a_world);      // 17 (+0xB8)
};

struct RenderHolder_df0aa0
{
    std::uint8_t unk00[0x18];      // 00
    Renderer_df0aa0* renderer18;   // 18
};
static_assert(offsetof(RenderHolder_df0aa0, renderer18) == 0x18, "RenderHolder_df0aa0::renderer18 offset");

struct CharObj_df0aa0
{
    bool Is3D_d35f00(bool a_checkParent) const;                              // callee at 0xd35f00
    const Matrix3D_df0aa0* GetView3D_d35730(bool a_checkParent) const;       // callee at 0xd35730
    const Matrix3D_df0aa0* GetProj3D_d33fa0(bool a_checkParent) const;       // callee at 0xd33fa0

    std::uint8_t unk00[0x38];        // 00
    Cxform_df0aa0 cxform38;          // 38
    Matrix2D_df0aa0 mat2D58;         // 58
    const Matrix3D_df0aa0* mat3D70;  // 70
};
static_assert(offsetof(CharObj_df0aa0, cxform38) == 0x38, "CharObj_df0aa0::cxform38 offset");
static_assert(offsetof(CharObj_df0aa0, mat2D58) == 0x58, "CharObj_df0aa0::mat2D58 offset");
static_assert(offsetof(CharObj_df0aa0, mat3D70) == 0x70, "CharObj_df0aa0::mat3D70 offset");

struct SavedState_df0aa0
{
    std::uint64_t unk00;             // 00
    const Matrix2D_df0aa0* mat2D08;  // 08
    const Matrix3D_df0aa0* mat3D10;  // 10
    const Matrix3D_df0aa0* proj18;   // 18
    const Matrix3D_df0aa0* view20;   // 20
};
static_assert(offsetof(SavedState_df0aa0, mat2D08) == 0x08, "SavedState_df0aa0::mat2D08 offset");
static_assert(offsetof(SavedState_df0aa0, mat3D10) == 0x10, "SavedState_df0aa0::mat3D10 offset");
static_assert(offsetof(SavedState_df0aa0, proj18) == 0x18, "SavedState_df0aa0::proj18 offset");
static_assert(offsetof(SavedState_df0aa0, view20) == 0x20, "SavedState_df0aa0::view20 offset");

struct DisplayContext_df0aa0
{
    const Cxform_df0aa0* cxform00;         // 00
    const Matrix2D_df0aa0* mat2D08;        // 08
    const Matrix3D_df0aa0* mat3D10;        // 10
    const Matrix3D_df0aa0* proj18;         // 18
    const Matrix3D_df0aa0* view20;         // 20
    std::uint8_t is3D28;                   // 28
    std::uint8_t unk29[0x3F];              // 29
    RenderHolder_df0aa0* renderHolder68;   // 68
    std::uint64_t unk70;                   // 70
    CharObj_df0aa0* curChar78;             // 78
    void* mask80;                          // 80
};
static_assert(offsetof(DisplayContext_df0aa0, is3D28) == 0x28, "DisplayContext_df0aa0::is3D28 offset");
static_assert(offsetof(DisplayContext_df0aa0, renderHolder68) == 0x68, "DisplayContext_df0aa0::renderHolder68 offset");
static_assert(offsetof(DisplayContext_df0aa0, curChar78) == 0x78, "DisplayContext_df0aa0::curChar78 offset");
static_assert(offsetof(DisplayContext_df0aa0, mask80) == 0x80, "DisplayContext_df0aa0::mask80 offset");

// Updates display context 2D/3D transforms, color transform, and renderer 3D view/projection state for a character.
void UpdateDisplayTransform_df0aa0(DisplayContext_df0aa0* a_ctx, const SavedState_df0aa0* a_saved,
                                   CharObj_df0aa0* a_char, Matrix2D_df0aa0* a_mat2D,
                                   Matrix3D_df0aa0* a_mat3D, Cxform_df0aa0* a_cxform);  // compared: 0xdf0aa0
