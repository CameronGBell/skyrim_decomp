// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSEffectShaderProperty, BSEffectShaderProperty::~BSEffectShaderProperty, BSEffectShaderProperty::unk88, BSEffectShaderProperty::unk98, BSShaderProperty, BSShaderProperty::~BSShaderProperty, BSShaderProperty::lightData, BSShaderPropertyLightData, BSShaderProperty::RenderPassArray, NiColor, BSLight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSShaderProperty::RenderPassArray::Clear: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray, BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayBase, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::Free, BSTArrayHeapAllocator::unknown0C, BSTArrayHeapAllocator::~BSTArrayHeapAllocator, BSTArrayBase::unknown04, BSTArrayBase::~BSTArrayBase, BSTArray::~BSTArray: GUESS(low); the array release follows unmapped/leaves/ArrayLeaf325320.cpp in this repository
// BSEffectShaderProperty::unk90, BSShaderProperty::unk08, BSShaderProperty::unk78, RenderPassArray::~RenderPassArray, RenderPassArray::passList, BSShaderPropertyLightData::lights, BSShaderPropertyLightData::unk18, BSShaderPropertyLightData::unk20, block, bytes: GUESS(low); the member at 0x90 is cleared by the render-pass list's Clear, so it is modelled as one
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14001dcd0.cpp:36 resembles BSTArray::~BSTArray (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include "BSTArrayHeapAllocator_17cdf0.h"

void operator delete(void* block, std::size_t bytes) noexcept;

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

class BSLight;

struct BSShaderPropertyLightData
{
    BSTArray<BSLight*> lights;  // 00
    std::uint64_t unk18;        // 18
    std::uint64_t unk20;        // 20
};
static_assert(sizeof(BSShaderPropertyLightData) == 0x28, "BSShaderPropertyLightData size");

class BSShaderProperty
{
public:
    class RenderPassArray
    {
    public:
        ~RenderPassArray() { Clear(); }

        void Clear();  // out of line

        void* passList;  // 00
    };
    static_assert(sizeof(RenderPassArray) == 0x8, "RenderPassArray size");

    virtual ~BSShaderProperty();  // out of line

    std::uint8_t unk08[0x68];              // 08
    BSShaderPropertyLightData* lightData;  // 70
    std::uint8_t unk78[0x10];              // 78
};
static_assert(sizeof(BSShaderProperty) == 0x88, "BSShaderProperty size");

class NiColor;

class BSEffectShaderProperty : public BSShaderProperty
{
public:
    ~BSEffectShaderProperty() override;

    NiColor* unk88;         // 88
    RenderPassArray unk90;  // 90
    std::uint64_t unk98;    // 98
};
static_assert(sizeof(BSEffectShaderProperty) == 0xA0, "BSEffectShaderProperty size");
