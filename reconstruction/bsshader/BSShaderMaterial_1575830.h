// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; the layout view is
// adapted from the existing BSShaderMaterial_15757c0 unit. Adapted bodies: none.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSShaderMaterial, BSShaderMaterial::Create, BSShaderMaterial::CopyMembers, BSShaderMaterial::DoIsCopy, BSShaderMaterial::ComputeCRC32, BSShaderMaterial::GetDefault, BSShaderMaterial::GetFeature, BSShaderMaterial::GetType, texCoordOffset, texCoordScale, hashKey: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function1575830, gDefaultShaderMaterial, Manager, Function1563d10, gShaderManager, NiPoint2: GUESS(low); names read from the listing shape and the existing default-material unit, not evidence of identity
// BSIntrusiveRefCounted: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSTSmartPointer_73cb60.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../bscore/BSTSmartPointer_73cb60.h"

struct NiPoint2
{
    float x;
    float y;
};

class BSShaderMaterial : public BSIntrusiveRefCounted
{
public:
    enum class Feature { kDefault = 0 };
    enum class Type { kBase = 0, kEffect = 1, kLighting = 2, kWater = 3 };

    BSShaderMaterial() : hashKey(0xFFFFFFFF)
    {
        texCoordOffset[0].x = 0.0f;
        texCoordOffset[1].x = 0.0f;
        texCoordOffset[0].y = 0.0f;
        texCoordOffset[1].y = 0.0f;
        texCoordScale[0].x = 1.0f;
        texCoordScale[1].x = 1.0f;
        texCoordScale[0].y = 1.0f;
        texCoordScale[1].y = 1.0f;
    }
    virtual ~BSShaderMaterial() {}
    virtual BSShaderMaterial* Create();
    virtual void CopyMembers(BSShaderMaterial*);
    virtual bool DoIsCopy(BSShaderMaterial*);
    virtual unsigned int ComputeCRC32(unsigned int a_seed);
    virtual BSShaderMaterial* GetDefault();
    virtual Feature GetFeature() const;
    virtual Type GetType() const;

    void Function1575830();

    NiPoint2 texCoordOffset[2];
    NiPoint2 texCoordScale[2];
    std::uint32_t hashKey;
    std::uint32_t unk30;
    std::uint32_t unk34;
};
static_assert(sizeof(BSShaderMaterial) == 0x38, "BSShaderMaterial size");
static_assert(offsetof(BSShaderMaterial, texCoordOffset) == 0x0C, "texCoordOffset offset");
static_assert(offsetof(BSShaderMaterial, texCoordScale) == 0x1C, "texCoordScale offset");
static_assert(offsetof(BSShaderMaterial, hashKey) == 0x2C, "hashKey offset");

extern BSShaderMaterial* gDefaultShaderMaterial;

class Manager
{
public:
    BSShaderMaterial* Function1563d10(BSShaderMaterial* a_material, void* a_first, void* a_second);
};
extern Manager* gShaderManager;
