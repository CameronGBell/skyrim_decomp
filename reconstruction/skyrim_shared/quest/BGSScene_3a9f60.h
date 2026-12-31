// Source exposure: mixed (community declarations; the pinned image listing, sibling sources, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPointerHandleSmartPointer, BSPointerHandleManagerInterface::GetSmartPointer, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandlePtr: STANDIN GUESS(low)
// BGSScene, BGSScene::actors, BGSScene::parentQuest, TESQuest, TESQuest::CreateRefHandleByAliasID, a_aliasID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArray::data, BSTArray::operator[], BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase, BSTArrayBase::size, BSTArrayBase::_size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::unk0C, BGSScene::unk00, BGSScene::unk50, BGSScene::Function3a9f60, BGSScene::kNoAlias, a_ref: GUESS(low)
// Community source: BSTArray::data resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:486 (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; MIT)
// Community source: BSTArray::operator[] resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; MIT)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include "../refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESQuest
{
public:
    ObjectRefHandle& CreateRefHandleByAliasID(ObjectRefHandle& a_handle, std::uint32_t a_aliasID);
};

class BSTArrayHeapAllocator
{
public:
    void* data() const { return _data; }

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};

class BSTArrayBase
{
public:
    std::uint32_t size() const { return _size; }

    std::uint32_t _size;  // 00
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    T* data() const { return static_cast<T*>(BSTArrayHeapAllocator::data()); }
    T& operator[](std::uint32_t a_pos) const { return data()[a_pos]; }
};

class BGSScene
{
public:
    // The value returned when no actor alias of the scene holds the reference.
    static constexpr std::uint32_t kNoAlias = 0xFFFFFFFF;

    std::uint32_t Function3a9f60(const TESObjectREFR* a_ref) const;

    std::uint8_t            unk00[0x38];  // 00
    BSTArray<std::uint32_t> actors;       // 38
    std::uint8_t            unk50[0x48];  // 50
    TESQuest*               parentQuest;  // 98
};
static_assert(offsetof(BGSScene, actors) == 0x38, "BGSScene actors offset");
static_assert(offsetof(BGSScene, parentQuest) == 0x98, "BGSScene parentQuest offset");
