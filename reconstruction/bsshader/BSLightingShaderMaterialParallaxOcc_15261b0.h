// Source exposure: mixed (community declarations and the pinned image listing; sibling sources).
// Code origin: original reconstruction of the destructor from the pinned image listing; declarations after CommonLibSSE-NG names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLightingShaderMaterialParallaxOcc, BSLightingShaderMaterialParallaxOcc::~BSLightingShaderMaterialParallaxOcc, BSLightingShaderMaterialParallaxOcc::Create, BSLightingShaderMaterialParallaxOcc::CopyMembers, BSLightingShaderMaterialParallaxOcc::ComputeCRC32, BSLightingShaderMaterialParallaxOcc::GetFeature, BSLightingShaderMaterialParallaxOcc::ClearTextures, BSLightingShaderMaterialParallaxOcc::GetTextures: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSLightingShaderMaterialBase: CRASHLOGGER_PDB(59818@2026.10.24)
// NiSourceTexture, NiPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// parallaxTexture, unknownA8: GUESS(low)
// NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiRefObject.h
// NiRefObject::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiRefObject.h
// Adapted bodies: none.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp (resembles the header's NiPointer release; found by similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp (resembles the header's NiPointer release; found by similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <intrin.h>
#include <cstdint>
#include <cstddef>
#include "../gamebryo/nimain/NiRefObject.h"

class BSShaderMaterial;

class NiSourceTexture : public NiRefObject {};

// Owning pointer whose destructor releases the referenced object.
template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }
    NiPointer& operator=(T* a_ptr)
    {
        if (_ptr != a_ptr) {
            T* previous = _ptr;
            _ptr = a_ptr;
            if (previous) {
                previous->DecRefCount();
            }
        }
        return *this;
    }
    T* _ptr;
};

class BSLightingShaderMaterialBase
{
public:
    BSLightingShaderMaterialBase();
    virtual ~BSLightingShaderMaterialBase();
    std::uint8_t data[0x98];  // 08
};
static_assert(sizeof(BSLightingShaderMaterialBase) == 0xA0, "base size");

class BSLightingShaderMaterialParallaxOcc : public BSLightingShaderMaterialBase
{
public:
    ~BSLightingShaderMaterialParallaxOcc() override;  // 00
    virtual BSShaderMaterial* Create();  // 01
    virtual void CopyMembers(BSShaderMaterial* a_src);  // 02
    virtual std::uint32_t ComputeCRC32(void);  // 04
    virtual void GetFeature() const;  // 06
    virtual void ClearTextures();  // 09
    virtual void GetTextures(void);  // 0B

    NiPointer<NiSourceTexture> parallaxTexture;  // A0
    std::uint64_t unknownA8;  // A8
};
static_assert(sizeof(BSLightingShaderMaterialParallaxOcc) == 0xB0, "BSLightingShaderMaterialParallaxOcc size");
static_assert(offsetof(BSLightingShaderMaterialParallaxOcc, parallaxTexture) == 0xA0, "parallax texture offset");
