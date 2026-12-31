// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; sibling sources).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG, additional names from CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/movement/actormover.cpp:794 (CC0-1.0); that upstream file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/movement/actormover.cpp:794 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Base form: local stand-ins (BSShaderMaterial, BSLightingShaderMaterialBase, NiSourceTexture, NiPointer, NiColorA; standalone unit keeps shared BSLightingShaderMaterialBase.h unchanged per cookbook rule 31).
// BSLightingShaderMaterialLandscape: EXE_RTTI
// BSLightingShaderMaterialLandscape::~BSLightingShaderMaterialLandscape, BSLightingShaderMaterialLandscape::Create, BSLightingShaderMaterialLandscape::CopyMembers, BSLightingShaderMaterialLandscape::GetFeature, BSLightingShaderMaterialLandscape::ClearTextures, BSLightingShaderMaterialLandscape::ReceiveValuesFromRootMaterial, BSLightingShaderMaterialLandscape::GetTextures, BSLightingShaderMaterialLandscape::numLandscapeTextures, BSLightingShaderMaterialLandscape::landscapeDiffuseTexture, BSLightingShaderMaterialLandscape::landscapeNormalTexture, BSLightingShaderMaterialLandscape::terrainOverlayTexture, BSLightingShaderMaterialLandscape::terrainNoiseTexture, BSLightingShaderMaterialLandscape::landBlendParams, BSLightingShaderMaterialLandscape::textureIsSnow, BSLightingShaderMaterialLandscape::textureIsSpecPower, BSLightingShaderMaterialLandscape::terrainTexOffsetX, BSLightingShaderMaterialLandscape::terrainTexOffsetY, BSLightingShaderMaterialLandscape::terrainTexFade: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSLightingShaderMaterialLandscape::BSLightingShaderMaterialLandscape: CRASHLOGGER_PDB(59818@2026.10.24); C++ constructor matching ctor in the CrashLogger PDB
// BSShaderMaterial, BSShaderMaterial::Feature, BSShaderMaterial::Create, BSShaderMaterial::CopyMembers, BSShaderMaterial::DoIsCopy, BSShaderMaterial::ComputeCRC32, BSShaderMaterial::GetDefault, BSShaderMaterial::GetFeature, BSShaderMaterial::GetType, BSLightingShaderMaterialBase, BSLightingShaderMaterialBase::OnLoadTextureSet, BSLightingShaderMaterialBase::ClearTextures, BSLightingShaderMaterialBase::ReceiveValuesFromRootMaterial, BSLightingShaderMaterialBase::GetTextures, BSLightingShaderMaterialBase::SaveBinary, BSLightingShaderMaterialBase::LoadBinary, NiSourceTexture, NiPointer, NiPointer::_ptr, NiColorA, NiColorA::red, NiColorA::green, NiColorA::blue, NiColorA::alpha: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShaderMaterial::baseStorage, BSLightingShaderMaterialBase::lightingBaseStorage, g_defaultLandBlendParams: GUESS(low) STANDIN
// NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through gamebryo/nimain/NiRefObject.h
// NiRefObject::IncRefCount, NiRefObject::DecRefCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiRefObject.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "../gamebryo/nimain/NiRefObject.h"

struct NiColorA
{
    float red;    // 00
    float green;  // 04
    float blue;   // 08
    float alpha;  // 0C
};
static_assert(sizeof(NiColorA) == 0x10, "NiColorA size");

class NiSourceTexture : public NiRefObject
{
};

template <class T>
class NiPointer
{
public:
    NiPointer()
        : _ptr(nullptr)
    {
    }

    ~NiPointer()
    {
        if (_ptr != nullptr) {
            _ptr->DecRefCount();
        }
    }

    NiPointer& operator=(T* a_ptr)
    {
        if (_ptr != a_ptr) {
            T* const old = _ptr;
            if (a_ptr != nullptr) {
                a_ptr->IncRefCount();
            }
            _ptr = a_ptr;
            if (old != nullptr) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    NiPointer& operator=(const NiPointer& a_rhs)
    {
        if (_ptr != a_rhs._ptr) {
            T* const old = _ptr;
            T* const incoming = a_rhs._ptr;
            if (incoming != nullptr) {
                incoming->IncRefCount();
            }
            _ptr = incoming;
            if (old != nullptr) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    explicit operator bool() const
    {
        return _ptr != nullptr;
    }

    T* _ptr;  // 00
};
static_assert(sizeof(NiPointer<NiSourceTexture>) == 0x8, "NiPointer size");

class BSShaderMaterial
{
public:
    enum class Feature : std::uint32_t
    {
    };

    virtual ~BSShaderMaterial();                                    // 00
    virtual BSShaderMaterial* Create();                             // 01
    virtual void CopyMembers(BSShaderMaterial* a_src);              // 02
    virtual bool DoIsCopy(BSShaderMaterial* a_other);               // 03
    virtual std::uint32_t ComputeCRC32(std::uint32_t a_seed);       // 04
    virtual BSShaderMaterial* GetDefault();                         // 05
    virtual Feature GetFeature() const;                             // 06
    virtual std::uint32_t GetType() const;                          // 07

    std::uint8_t baseStorage[0x30];  // 08
};
static_assert(sizeof(BSShaderMaterial) == 0x38, "BSShaderMaterial size");

class BSLightingShaderMaterialBase : public BSShaderMaterial
{
public:
    BSLightingShaderMaterialBase();
    ~BSLightingShaderMaterialBase() override;                       // 00
    void CopyMembers(BSShaderMaterial* a_src) override;             // 02
    virtual void OnLoadTextureSet(std::uint64_t a_arg1, void* a_textureSet);  // 08
    virtual void ClearTextures();                                   // 09
    virtual void ReceiveValuesFromRootMaterial(
        bool a_skinned,
        bool a_rimLighting,
        bool a_softLighting,
        bool a_backLighting,
        bool a_MSN);                                                // 0A
    virtual std::uint32_t GetTextures(NiSourceTexture** a_textures);  // 0B
    virtual void SaveBinary(void* a_stream);                        // 0C
    virtual void LoadBinary(void* a_stream);                        // 0D

    std::uint8_t lightingBaseStorage[0x68];  // 38
};
static_assert(sizeof(BSLightingShaderMaterialBase) == 0xA0, "BSLightingShaderMaterialBase size");

class BSLightingShaderMaterialLandscape : public BSLightingShaderMaterialBase
{
public:
    BSLightingShaderMaterialLandscape();                            // compared: 0x1527270
    ~BSLightingShaderMaterialLandscape() override;                  // compared: 0x15273e0  // slot 00
    BSShaderMaterial* Create() override;                            // 01
    void CopyMembers(BSShaderMaterial* a_src) override;             // compared: 0x15275d0  // slot 02
    Feature GetFeature() const override;                            // 06
    void ClearTextures() override;                                  // 09
    void ReceiveValuesFromRootMaterial(
        bool a_skinned,
        bool a_rimLighting,
        bool a_softLighting,
        bool a_backLighting,
        bool a_MSN) override;                                       // 0A
    std::uint32_t GetTextures(NiSourceTexture** a_textures) override;  // 0B

    std::uint32_t numLandscapeTextures;                     // 0A0
    NiPointer<NiSourceTexture> landscapeDiffuseTexture[5];  // 0A8
    NiPointer<NiSourceTexture> landscapeNormalTexture[5];   // 0D0
    NiPointer<NiSourceTexture> terrainOverlayTexture;       // 0F8
    NiPointer<NiSourceTexture> terrainNoiseTexture;         // 100
    NiColorA landBlendParams;                               // 108
    float textureIsSnow[6];                                 // 118
    float textureIsSpecPower[6];                            // 130
    float terrainTexOffsetX;                                // 148
    float terrainTexOffsetY;                                // 14C
    float terrainTexFade;                                   // 150
};
static_assert(offsetof(BSLightingShaderMaterialLandscape, numLandscapeTextures) == 0xA0, "numLandscapeTextures offset");
static_assert(offsetof(BSLightingShaderMaterialLandscape, landscapeDiffuseTexture) == 0xA8, "landscapeDiffuseTexture offset");
static_assert(offsetof(BSLightingShaderMaterialLandscape, landscapeNormalTexture) == 0xD0, "landscapeNormalTexture offset");
static_assert(offsetof(BSLightingShaderMaterialLandscape, terrainOverlayTexture) == 0xF8, "terrainOverlayTexture offset");
static_assert(offsetof(BSLightingShaderMaterialLandscape, landBlendParams) == 0x108, "landBlendParams offset");
static_assert(offsetof(BSLightingShaderMaterialLandscape, textureIsSnow) == 0x118, "textureIsSnow offset");
static_assert(offsetof(BSLightingShaderMaterialLandscape, textureIsSpecPower) == 0x130, "textureIsSpecPower offset");
static_assert(offsetof(BSLightingShaderMaterialLandscape, terrainTexOffsetX) == 0x148, "terrainTexOffsetX offset");
static_assert(sizeof(BSLightingShaderMaterialLandscape) == 0x158, "BSLightingShaderMaterialLandscape size");

extern NiColorA g_defaultLandBlendParams;
