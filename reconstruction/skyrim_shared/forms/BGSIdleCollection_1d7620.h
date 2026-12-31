// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation through a merged unit; the FNV sibling only as a resemblance the origin check reports, not opened; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSIdleCollection, idleFlags, numIdles, idles: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESIdleForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kFormContext, ReleaseMemory, a_memory: GUESS(low)
// unk18: GUESS(low); placeholder, purpose unknown
// BaseFormComponent: from the included header, labelled there
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsidlecollection.cpp:194 resembles BGSIdleCollection::~BGSIdleCollection (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BGSIdleCollection::ClearDataComponent has the steps of the merged BGSIdleCollection_1d7700.cpp, which follows the CC0-1.0 sibling cited next
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14013fed0.cpp:35 (through the merged BGSIdleCollection_1d7700.cpp)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "declarations/BaseFormComponent.h"

class TESIdleForm;

// The allocation context of the form code.
constexpr std::uint32_t kFormContext = 101;

// Gives memory back to the engine's heap. noexcept: the exception data of the destructor has a terminate state for this call only.
inline void ReleaseMemory(void* a_memory) noexcept
{
    MemoryManager::Instance().Deallocate(a_memory, false);
}

// The base has nothing to release.
inline BaseFormComponent::~BaseFormComponent() {}

// The idle animations of a form. The merged BGSIdleCollection_1d7700.h does not declare the destructor.
class BGSIdleCollection : public BaseFormComponent
{
public:
    ~BGSIdleCollection() override;           // 00, compared: 0x1d7620
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override       // 02, compared copy: 0x1d7700
    {
        AutoMemContext context(kFormContext);
        ReleaseMemory(idles);
        numIdles = 0;
        idles = nullptr;
    }
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    std::uint8_t  idleFlags;  // 08
    std::int8_t   numIdles;   // 09
    TESIdleForm** idles;      // 10
    std::uint64_t unk18;      // 18
};
static_assert(offsetof(BGSIdleCollection, idles) == 0x10, "BGSIdleCollection::idles offset");
static_assert(sizeof(BGSIdleCollection) == 0x20, "BGSIdleCollection size");
