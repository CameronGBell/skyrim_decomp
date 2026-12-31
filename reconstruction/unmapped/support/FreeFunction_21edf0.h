// Source exposure: mixed (the pinned image listing; community declarations and handle smart-pointer bodies through skyrim_shared/refs/BSPointerHandleLookup.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FormBase_21edf0, Ref_21edf0, RefPtr_21edf0, TintColor_21edf0, TextureObj_21edf0, TexPtr_21edf0, TextureSet_21edf0, ShaderMaterial_21edf0, FacegenTintMaterial_21edf0, Geometry_21edf0, ShaderProperty_21edf0, AVObject_21edf0, PartEntry_21edf0, Functor_21edf0, Function21edf0, g_lightingShaderPropRTTI33d49d8, GetTintColor_3bfe40, GetTextureSet_32d700, SetFlags_14e7ef0, SetMaterial_14e8000, SetupGeometry_1519430, FinishSetupGeometry_15195d0, CopyMembers_15237e0, OnLoadTextureSet_1523d20, DeleteThis, IncRefCount, DecRefCount, OnLoadTextureSet, GetRTTI, AsGeometry, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, unk00, unk04, unk08, unk0C, unk20, unk30, unk40, unk50, refCount, ptr, actorBase, rgba, diffuseTexture, tintColor, shaderProp, flags, material, texSet, index, entries, actorHandle, a_actorBase, a_out, a_a2, a_a3, a_a4, a_arg0, a_texSet, a_arg2, a_other, a_flag, a_set, a_mat, a_unique, a_geom, a_self, a_obj, a_ptr, count, old, geom, prop, ref, actorBasePtr, mat, localMat: GUESS(low) STANDIN
// BSHandleRefObject, BSPointerHandle, HandleManager17ebe0, BSPointerHandleSmartPointer, NiPointer: declared and labelled in skyrim_shared/refs/BSPointerHandleLookup.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class FormBase_21edf0
{
public:
    virtual ~FormBase_21edf0();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(FormBase_21edf0) == 0x20, "FormBase_21edf0 size");

class Ref_21edf0 : public FormBase_21edf0, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x10];  // 30
    void*        actorBase;    // 40
};
static_assert(offsetof(Ref_21edf0, actorBase) == 0x40, "Ref_21edf0::actorBase offset");

using RefPtr_21edf0 = BSPointerHandleSmartPointer<HandleManager17ebe0<Ref_21edf0>>;

struct TintColor_21edf0
{
    float rgba[4];  // 00
};
static_assert(sizeof(TintColor_21edf0) == 0x10, "TintColor_21edf0 size");

void GetTintColor_3bfe40(void* a_actorBase, TintColor_21edf0* a_out, std::uint32_t a_a2, std::uint32_t a_a3,
    bool a_a4);  // callee at 0x3bfe40

class TextureObj_21edf0
{
public:
    virtual ~TextureObj_21edf0();  // 00
    virtual void DeleteThis();     // 01

    void IncRefCount()
    {
        // Reference count is shared across engine threads.
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // Reference count is shared across engine threads.
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(TextureObj_21edf0) == 0x10, "TextureObj_21edf0 size");

class TexPtr_21edf0
{
public:
    TexPtr_21edf0& operator=(TextureObj_21edf0* a_ptr)
    {
        if (ptr != a_ptr) {
            TextureObj_21edf0* const old = ptr;
            if (a_ptr) {
                a_ptr->IncRefCount();
            }
            ptr = a_ptr;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    TextureObj_21edf0* ptr;  // 00
};
static_assert(sizeof(TexPtr_21edf0) == 0x8, "TexPtr_21edf0 size");

class TextureSet_21edf0
{
public:
    void* GetTextureSet_32d700();  // callee at 0x32d700
};

class ShaderMaterial_21edf0
{
public:
    virtual ~ShaderMaterial_21edf0();  // 00
    virtual void Slot01();             // 01
    virtual void Slot02();             // 02
    virtual void Slot03();             // 03
    virtual void Slot04();             // 04
    virtual void Slot05();             // 05
    virtual void Slot06();             // 06
    virtual void Slot07();             // 07
    virtual void OnLoadTextureSet(std::uint64_t a_arg0, const void* a_texSet, bool a_arg2);  // 08

    void CopyMembers_15237e0(ShaderMaterial_21edf0* a_other);                                   // callee at 0x15237e0
    void OnLoadTextureSet_1523d20(std::uint64_t a_arg0, const void* a_texSet, bool a_arg2);     // callee at 0x1523d20

    std::uint8_t  unk08[0x40];     // 08
    TexPtr_21edf0 diffuseTexture;  // 48
    std::uint8_t  unk50[0x50];     // 50
};
static_assert(offsetof(ShaderMaterial_21edf0, diffuseTexture) == 0x48, "ShaderMaterial_21edf0::diffuseTexture offset");
static_assert(sizeof(ShaderMaterial_21edf0) == 0xA0, "ShaderMaterial_21edf0 size");

class FacegenTintMaterial_21edf0 : public ShaderMaterial_21edf0
{
public:
    FacegenTintMaterial_21edf0();   // callee at 0x1526e30
    ~FacegenTintMaterial_21edf0();  // callee at 0x1526e70

    TintColor_21edf0 tintColor;  // A0
};
static_assert(offsetof(FacegenTintMaterial_21edf0, tintColor) == 0xA0, "FacegenTintMaterial_21edf0::tintColor offset");
static_assert(sizeof(FacegenTintMaterial_21edf0) == 0xB0, "FacegenTintMaterial_21edf0 size");

class Geometry_21edf0;

class ShaderProperty_21edf0
{
public:
    virtual ~ShaderProperty_21edf0();        // 00
    virtual void        Slot01();            // 01
    virtual const void* GetRTTI() const;     // 02

    void SetFlags_14e7ef0(std::uint32_t a_flag, bool a_set);                       // callee at 0x14e7ef0
    void SetMaterial_14e8000(ShaderMaterial_21edf0* a_mat, bool a_unique);         // callee at 0x14e8000
    void SetupGeometry_1519430(Geometry_21edf0* a_geom);                           // callee at 0x1519430
    void FinishSetupGeometry_15195d0(Geometry_21edf0* a_geom);                     // callee at 0x15195d0

    std::uint8_t           unk08[0x30];  // 08
    std::uint64_t          flags;        // 38
    std::uint8_t           unk40[0x38];  // 40
    ShaderMaterial_21edf0* material;     // 78
};
static_assert(offsetof(ShaderProperty_21edf0, flags) == 0x38, "ShaderProperty_21edf0::flags offset");
static_assert(offsetof(ShaderProperty_21edf0, material) == 0x78, "ShaderProperty_21edf0::material offset");

extern const std::uint64_t g_lightingShaderPropRTTI33d49d8;  // data at 0x33d49d8

class Geometry_21edf0
{
public:
    std::uint8_t           unk00[0x128];  // 000
    ShaderProperty_21edf0* shaderProp;    // 128
};
static_assert(offsetof(Geometry_21edf0, shaderProp) == 0x128, "Geometry_21edf0::shaderProp offset");

class AVObject_21edf0
{
public:
    virtual ~AVObject_21edf0();         // 00
    virtual void             Slot01();  // 01
    virtual void             Slot02();  // 02
    virtual void             Slot03();  // 03
    virtual void             Slot04();  // 04
    virtual void             Slot05();  // 05
    virtual void             Slot06();  // 06
    virtual Geometry_21edf0* AsGeometry();  // 07
};

struct PartEntry_21edf0
{
    std::uint8_t       unk00[0x18];  // 00
    TextureSet_21edf0* texSet;       // 18
    std::uint8_t       unk20[0x58];  // 20
};
static_assert(sizeof(PartEntry_21edf0) == 0x78, "PartEntry_21edf0 size");

struct Functor_21edf0
{
    std::int32_t                index;        // 00
    std::uint32_t               unk04;        // 04
    PartEntry_21edf0*           entries;      // 08
    BSPointerHandle<Ref_21edf0> actorHandle;  // 10
};
static_assert(offsetof(Functor_21edf0, actorHandle) == 0x10, "Functor_21edf0::actorHandle offset");

std::uint32_t Function21edf0(Functor_21edf0* a_self, AVObject_21edf0* a_obj);  // compared: 0x21edf0
