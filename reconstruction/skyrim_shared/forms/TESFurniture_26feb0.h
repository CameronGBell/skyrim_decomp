// Source exposure: mixed (community declarations and the contributor-owned pack; sibling source f4_decomp, cited for a resemblance only).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESFurniture, TESFurniture::~TESFurniture, TESFurniture::ClearData, TESFurniture::EntryPointData, TESFurniture::entryPointDataArray, TESFurniture::workBenchData, TESFurniture::padE2, TESFurniture::furnFlags, TESFurniture::associatedForm, SpellItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectACTI, TESObjectACTI::~TESObjectACTI, TESBoundAnimObject, TESFullName, TESModelTextureSwap, TESMagicTargetForm, BGSDestructibleObjectForm, BGSOpenCloseForm, BGSOpenCloseForm::~BGSOpenCloseForm, BGSKeywordForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseFormComponent, BaseFormComponent::~BaseFormComponent, BaseFormComponent::InitializeDataComponent, BaseFormComponent::ClearDataComponent, BaseFormComponent::CopyComponent, TESForm, TESForm::InitializeData, TESForm::ClearData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArray::clear, BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayBase, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::Free, BSTArrayHeapAllocator::unknown0C, BSTArrayHeapAllocator::~BSTArrayHeapAllocator, BSTArrayBase::unknown04, BSTArrayBase::~BSTArrayBase, BSTArray::~BSTArray: GUESS(low); the array release follows unmapped/leaves/ArrayLeaf325320.cpp in this repository
// TESForm::unk08, TESBoundAnimObject::unk20, TESFullName::unk08, TESModelTextureSwap::unk08, BGSDestructibleObjectForm::unk08, BGSKeywordForm::unk08, TESObjectACTI::unkA8: GUESS(low); sizes only, as in skyrim_shared/world/TESFlora_26dc90.h in this repository
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427 resembles BSTArray::~BSTArray (found by the origin check after drafting; nothing was adapted from it; MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140880000_8_f4_mbsscraparray-bstarray.cpp:249 resembles BSTArray::~BSTArray (similar body; whether the original draft used it is not recorded; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140a26f60.cpp:122 resembles BSTArray::clear (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstdint>
#include "../../bsshader/BSTArrayHeapAllocator_17cdf0.h"

template <class T>
struct BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
    ~BSTArray() { clear(); }

    void clear()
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
    virtual ~BaseFormComponent() {}                    // 00
    virtual void InitializeDataComponent() {}          // 01
    virtual void ClearDataComponent() {}               // 02
    virtual void CopyComponent(BaseFormComponent*) {}  // 03
};

class TESForm : public BaseFormComponent
{
public:
    virtual void InitializeData();  // 04
    virtual void ClearData();       // 05

    std::uint8_t unk08[0x18];  // 08
};

class TESBoundAnimObject : public TESForm
{
public:
    std::uint8_t unk20[0x10];  // 20
};

class TESFullName : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x8];  // 08
};

class TESModelTextureSwap : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x30];  // 08
};

class TESMagicTargetForm
{
};

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x8];  // 08
};

class BGSOpenCloseForm
{
public:
    virtual ~BGSOpenCloseForm();  // 00
};

class BGSKeywordForm : public BaseFormComponent
{
public:
    std::uint8_t unk08[0x10];  // 08
};

class TESObjectACTI : public TESBoundAnimObject, public TESFullName, public TESModelTextureSwap, public TESMagicTargetForm, public BGSDestructibleObjectForm, public BGSOpenCloseForm, public BGSKeywordForm
{
public:
    ~TESObjectACTI() override;  // out of line

    std::uint8_t unkA8[0x20];  // A8
};
static_assert(sizeof(TESObjectACTI) == 0xC8, "TESObjectACTI size");

class SpellItem;

class TESFurniture : public TESObjectACTI
{
public:
    struct EntryPointData;

    ~TESFurniture() override;

    void ClearData() override;  // 05

    BSTArray<EntryPointData> entryPointDataArray;  // C8
    std::uint16_t workBenchData;                   // E0
    std::uint16_t padE2;                           // E2
    std::uint32_t furnFlags;                       // E4
    SpellItem* associatedForm;                     // E8
};
static_assert(sizeof(TESFurniture) == 0xF0, "TESFurniture size");
