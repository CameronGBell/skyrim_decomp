// Code origin: original drafting by Hinkiii with claude-sonnet-5-5 from a local listing of the pinned image; names, members and declarations
// from CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a (MIT); no body is copied from any source.
// Source exposure: mixed (community declarations and the contributor-owned pack;
// bases, sizes and slots are community hypotheses).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTempEffectGeometryDecal, BSTempEffectGeometryDecal::Get3D, BSTempEffectGeometryDecal::~BSTempEffectGeometryDecal, BSTempEffectGeometryDecal::GetRTTI, BSTempEffectGeometryDecal::Initialize, BSTempEffectGeometryDecal::Attach, BSTempEffectGeometryDecal::Update, BSTempEffectGeometryDecal::GetType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
// NiRTTI: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPointer_194880.h
// BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSTSmartPointer_194880.h
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// NiMatrix3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiMatrix3_ede280.h
// BSGeometry, NiAVObject, NiNode, BGSTextureSet, QueuedTempEffect: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
// BSTempEffectGeometryDecal::decal, attachedGeometry, attachedGeometryParent, decalNode, queuedDecal, texSet, texSet2, rotation, origin, direction, width, unkA8, flags, unkB0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/tempeffects/BSTempEffect.h"
#include "../../bscore/BSTSmartPointer_194880.h"
#include "../../gamebryo/nimain/NiMatrix3_ede280.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../../gamebryo/nimain/NiPointer_194880.h"

class NiRTTI;
class BGSTextureSet;
class QueuedTempEffect;

// Pointer-only stand-ins: this unit only converts the decal geometry pointer to NiAVObject*, so no members are declared.
class NiAVObject : public NiObject
{
};
class BSGeometry : public NiAVObject
{
};
class NiNode : public NiAVObject
{
};

static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

class BSTempEffectGeometryDecal : public BSTempEffect
{
public:
    ~BSTempEffectGeometryDecal() override;  // 00
    void* GetRTTI() const override;  // 02
    void Initialize() override;  // 25
    void Attach() override;  // 26
    bool Update(float a_arg1) override;  // 28
    NiAVObject* Get3D() const override;  // 29, compared: 0x4acd40
    TEMP_EFFECT_TYPE GetType() const override;  // 2C

    NiPointer<BSGeometry> decal;  // 30
    NiPointer<BSGeometry> attachedGeometry;  // 38
    NiPointer<NiNode> attachedGeometryParent;  // 40
    NiPointer<NiNode> decalNode;  // 48
    BSTSmartPointer<QueuedTempEffect> queuedDecal;  // 50
    BGSTextureSet* texSet;  // 58
    BGSTextureSet* texSet2;  // 60
    NiMatrix3 rotation;  // 68
    NiPoint3 origin;  // 8C
    NiPoint3 direction;  // 98
    float width;  // A4
    std::uint32_t unkA8;  // A8
    std::uint32_t flags;  // AC
    bool unkB0;  // B0
};
static_assert(sizeof(BSTempEffectGeometryDecal) == 0xB8, "BSTempEffectGeometryDecal size");
