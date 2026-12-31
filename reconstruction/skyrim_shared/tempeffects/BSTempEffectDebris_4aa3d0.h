// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: the class follows the merged header skyrim_shared/tempeffects/BSTempEffect_4aa240.h; the constructor is an original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTempEffectDebris: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTempEffect, TESObjectCELL, NiAVObject, NiRefObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTempEffectDebris::debris3D, ::debrisFileName, ::unk40, ::unk41: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTempEffect::refCount, BSTempEffect::unk0C, BSTempEffect::unk14, BSTempEffect::unk25, BSTempEffect::unk26, BSTempEffect::unk2C, BSTempEffectDebris::Initialize, a_cell, a_lifetime, a_fileName, a_arg4 to a_arg10, a_unk40: GUESS(low)
// BSTempEffect::lifetime, BSTempEffect::cell, BSTempEffect::age, BSTempEffect::initialized, BSTempEffect::effectID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"

class NiAVObject : public NiRefObject
{
};

class TESObjectCELL;

class BSTempEffect
{
public:
    BSTempEffect(TESObjectCELL* a_cell, float a_lifetime);  // callee at 0x4a9860
    virtual ~BSTempEffect();                                // 00

    std::uint32_t  refCount;     // 08
    std::uint32_t  unk0C;        // 0C
    float          lifetime;     // 10
    std::uint32_t  unk14;        // 14
    TESObjectCELL* cell;         // 18
    float          age;          // 20
    bool           initialized;  // 24
    std::uint8_t   unk25;        // 25
    std::uint16_t  unk26;        // 26
    std::uint32_t  effectID;     // 28
    std::uint32_t  unk2C;        // 2C
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

class BSTempEffectDebris : public BSTempEffect
{
public:
    // compared: 0x4aa3d0
    BSTempEffectDebris(TESObjectCELL* a_cell, float a_lifetime, const char* a_fileName, void* a_arg4, void* a_arg5, void* a_arg6,
                       void* a_arg7, void* a_arg8, float a_arg9, bool a_arg10, bool a_unk40);
    ~BSTempEffectDebris() override;

    // callee at 0x4aaa60; loads the model that debrisFileName names into debris3D and sets it going
    void Initialize(void* a_arg4, void* a_arg5, void* a_arg6, void* a_arg7, void* a_arg8, float a_arg9, bool a_arg10);

    NiPointer<NiAVObject> debris3D;        // 30
    const char*           debrisFileName;  // 38
    bool                  unk40;           // 40
    std::uint8_t          unk41;           // 41
};
static_assert(sizeof(BSTempEffectDebris) == 0x48, "BSTempEffectDebris size");
