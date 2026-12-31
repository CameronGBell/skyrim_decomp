// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing, sibling sources).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPointerHandleSmartPointer, BSPointerHandleManagerInterface::GetSmartPointer, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandlePtr: STANDIN GUESS(low)
// BGSPackageDataObjectList: EXE_RTTI
// BSTArray, BSTArray::data, BSTArray::operator[], BSTArrayHeapAllocator, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase, BSTArrayBase::size, BSTArrayBase::_size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::unk0C, ObjectListEntry, ObjectListEntry::unk00, ObjectListEntry::handle, ObjectListEntry::unk14, BGSPackageDataObjectList::unk00, BGSPackageDataObjectList::items: GUESS(low); the names the merged unit BGSPackageDataObjectList_451d90.h gives them
// ObjectListEntry::unk18, BGSPackageDataObjectList::Function451e30, BGSPackageDataObjectList::kNoIndex, a_unused, a_ref: GUESS(low); slot 7, declared here as a plain member; the second argument is never read
// Community source: BSTArray::data resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:486 (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; MIT)
// Community source: BSTArray::operator[] resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; MIT)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
#pragma once

#include "../../skyrim_shared/refs/TESObjectREFR_2e6f30.h"

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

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

// One entry of the list. The 0x30 stride is the one this function indexes the entries with.
struct ObjectListEntry
{
    std::uint8_t    unk00[0x10];  // 00
    ObjectRefHandle handle;       // 10
    std::uint32_t   unk14;        // 14
    std::uint8_t    unk18[0x18];  // 18
};
static_assert(sizeof(ObjectListEntry) == 0x30, "ObjectListEntry size");

class BGSPackageDataObjectList
{
public:
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFF;

    bool Function451e30(const void* a_unused, const TESObjectREFR* a_ref) const;

    std::uint8_t              unk00[0x20];  // 00
    BSTArray<ObjectListEntry> items;        // 20
};
static_assert(offsetof(BGSPackageDataObjectList, items) == 0x20, "BGSPackageDataObjectList items offset");
