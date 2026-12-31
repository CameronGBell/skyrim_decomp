// Source exposure: mixed (community declarations and the contributor-owned pack; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSShaderParticleGeometryData, BGSShaderParticleGeometryData::~BGSShaderParticleGeometryData, ::data, ::particleTexture, SETTING_VALUE, TESTexture, TESTexture::~TESTexture, BaseFormComponent, BaseFormComponent::~BaseFormComponent, TESForm, TESForm::~TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, ::capacity, BSTArrayBase, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::Free, BSTArrayHeapAllocator::unknown0C, BSTArrayBase::unknown04, BSTArray::~BSTArray: GUESS(low); the array release follows unmapped/leaves/ArrayLeaf325320.cpp in this repository
// SETTING_VALUE::f, SETTING_VALUE::i: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::unk08, TESTexture::unk00: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14001dcd0.cpp:36 resembles BSTArray::~BSTArray (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>
#include "../../bsshader/BSTArrayHeapAllocator_17cdf0.h"

template <class T>
struct BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
    ~BSTArray()
    {
        if (data) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() {}
};

class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;  // out of line

    std::uint8_t unk08[0x18];  // 08
};

class TESTexture
{
public:
    ~TESTexture();  // out of line

    std::uint8_t unk00[0x10];  // 00
};

union SETTING_VALUE
{
    float f;          // 00
    std::uint32_t i;  // 00
};

class BGSShaderParticleGeometryData : public TESForm
{
public:
    ~BGSShaderParticleGeometryData() override;

    BSTArray<SETTING_VALUE> data;  // 20
    TESTexture particleTexture;    // 38
};
static_assert(sizeof(BGSShaderParticleGeometryData) == 0x48, "BGSShaderParticleGeometryData size");
