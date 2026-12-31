// Source exposure: mixed (community declarations and the contributor-owned pack; sibling decompilations f3_decomp and fnv_decomp, as cited below; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original; the listing and community declarations only; the NiPointer release and assignment follow TESWaterForm_306300.h in this repository
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTempEffectWeaponBlood, BSTempEffectWeaponBlood::~BSTempEffectWeaponBlood, ::weapon3D, ::alphaThreshold, BSTempEffect, BSTempEffect::~BSTempEffect, NiAVObject, NiRefObject, NiRefObject::~NiRefObject, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiPointer, NiPointer::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTempEffect::unk08, BSTempEffectWeaponBlood::pad3C, NiRefObject::m_uiRefCount, ::unk0C, NiAVObject::Function1515380: GUESS(low); the call on the weapon node with a false flag is read from the listing, its purpose is not known
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectcell_ob1_variant.cpp:133 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderpplightingproperty.cpp:2424 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (similar body; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "../sky/NiPointer_2a52d0.h"

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // the engine counts references atomically
        _InterlockedIncrement(&m_uiRefCount);
    }
    void DecRefCount()
    {
        // the engine releases references atomically; the last one deletes the object
        const long count = _InterlockedDecrement(&m_uiRefCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: the count is changed atomically with interlocked operations
    volatile long m_uiRefCount;  // 08
    std::uint32_t unk0C;         // 0C
};

class NiAVObject : public NiRefObject
{
public:
    void Function1515380(bool a_flag);
};

class BSTempEffect
{
public:
    virtual ~BSTempEffect();  // out of line

    std::uint8_t unk08[0x28];  // 08
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

class BSTempEffectWeaponBlood : public BSTempEffect
{
public:
    ~BSTempEffectWeaponBlood() override;

    NiPointer<NiAVObject> weapon3D;  // 30
    float alphaThreshold;            // 38
    std::uint32_t pad3C;             // 3C
};
static_assert(sizeof(BSTempEffectWeaponBlood) == 0x40, "BSTempEffectWeaponBlood size");
