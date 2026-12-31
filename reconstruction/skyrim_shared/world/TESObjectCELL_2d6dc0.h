// Source exposure: mixed (pinned image listing; the FNV, Fallout 3 and Fallout 4 siblings, named only through the origin check's resemblance report; CommonLibSSE-NG declarations; CrashLogger PDB names and layout; the shared AutoMemContext and MemoryManager headers; project units named below).
// Code origin: original reconstruction from the pinned image listing; the table clear follows the shape of BSTScatterTableBase::ClearEachImpl and BSTArray::Clear in the merged TESWorldSpace_310230.h of this folder.
// Adapted bodies: none known from outside the project. The header's BSHandleRefObject::DecRefCount follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:12 (MIT); that body was not opened. The origin check reports BSHandleRefObject::DecRefCount as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a90000_2_f4.cpp:287 (CC0-1.0), NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535, momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 and momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 (CC0-1.0), and BSTArray::Clear as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_b_f4_mbsscraparray-bstarrayheap-bstarray.cpp:60 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a90000_2_f4.cpp:287 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_b_f4_mbsscraparray-bstarrayheap-bstarray.cpp:60 resembles BSTArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCELL, TESFullName, TESObjectREFR, NiRefObject, BSHandleRefObject, NiPointer, BSTArray, BSTArrayHeapAllocator, BSTArrayBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject::_refCount, NiRefObject::DeleteThis, MemoryManager::Deallocate, Entry::next, BSHandleRefObject::kRefCountMask, BSHandleRefObject::DecRefCount, NiPointer::~NiPointer, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::ClearReferences, TESObjectCELL::references, TESObjectCELL::ExitReferenceListLock: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL::EnterReferenceListLock: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as declared in skyrim_shared/world/TESObjectCELL.h
// TESObjectCELL::ClearReferenceParentCells, TESObjectCELL::Function2c04e0, MemoryManager, MemoryManager::Instance, AutoMemContext: GUESS(low); the names merged units already use
// ReferenceSet, ReferenceSet::Entry, ReferenceSet::Clear, ReferenceSet::OnEntryCleared, ReferenceSet::capacity, ReferenceSet::freeCount, ReferenceSet::lastFree, ReferenceSet::sentinel, ReferenceSet::entries, Entry::value: GUESS(low)
// BSTArray::Clear, BSTArrayHeapAllocator::Free, ReferenceListLock2057e0, TESObjectCELL::loadedReferences, TESObjectCELL::kReferenceMemoryContext, entry, left, element, storage, cell: GUESS(low)
// NiRefObject::unk0C, ReferenceSet::unk00, ReferenceSet::unk08, ReferenceSet::unk20, BSTArrayHeapAllocator::unk0C, BSTArrayBase::unk04, TESObjectCELL::unk30, TESObjectCELL::unk40, TESObjectCELL::unkB8, TESObjectCELL::unkD8: GUESS(low)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this class and the types declared with it are labelled in the included skyrim_shared/forms/TESForm.h
// BaseFormComponent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/BaseFormComponent.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "../forms/TESForm.h"

static_assert(0x20 == sizeof(TESForm), "the form base takes 0x20 bytes");

class TESFullName : public BaseFormComponent
{
public:
    const char* fullName;
};

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // 08
    volatile long _refCount;  // volatile: changed only through the interlocked add in DecRefCount
    std::uint32_t unk0C;
};

class BSHandleRefObject : public NiRefObject
{
public:
    enum : std::uint32_t
    {
        kRefCountMask = 0x3FF
    };

    // Drops one reference; the low bits of the word count references, the rest hold the handle index.
    void DecRefCount()
    {
        // References are dropped from several threads, so the count changes atomically.
        if (((_InterlockedExchangeAdd(&_refCount, -1) - 1) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

// A pointer that holds one reference to its object.
template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* ptr;
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    void Free();

    void* data;
    // 08
    std::uint32_t capacity;
    std::uint32_t unk0C;
};

class BSTArrayBase
{
public:
    std::uint32_t size;
    std::uint32_t unk04;
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Destroys the elements and frees the block.
    void Clear()
    {
        T* element = static_cast<T*>(data);
        if (element) {
            if (size) {
                for (std::size_t left = size; left; --left) {
                    element->~T();
                    ++element;
                }
            }
            Free();
            size = 0;
        }
    }
};
static_assert(0x18 == sizeof(BSTArray<NiPointer<TESObjectREFR>>), "an engine array takes 0x18 bytes");

// The cell's set of references, a scatter table of counted pointers.
class ReferenceSet
{
public:
    struct Entry
    {
        NiPointer<TESObjectREFR> value;
        Entry* next;
    };

    // Called on each entry in use before the clear drops its reference.
    // noexcept: the callee's body in the image is empty, and the target's terminate state for the
    // reference release in this loop opens only at the virtual delete call, as it does when this call
    // cannot throw.
    static void OnEntryCleared(Entry* entry, NiPointer<TESObjectREFR>& value) noexcept;

    // Drops every reference, frees the entries and leaves the set empty.
    void Clear()
    {
        if (entries) {
            Entry* entry = entries;
            std::uint32_t left = capacity;
            while (left--) {
                if (entry->next) {
                    OnEntryCleared(entry, entry->value);
                    entry->next = nullptr;
                    entry->value.~NiPointer();
                }
                ++entry;
            }
            Entry* const storage = entries;
            MemoryManager::Instance().Deallocate(storage, false);
            capacity = 0;
            entries = nullptr;
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }

    std::uint64_t unk00;
    std::uint32_t unk08;
    // 0C
    std::uint32_t capacity;
    // 10
    std::uint32_t freeCount;
    // 14
    std::uint32_t lastFree;
    // 18
    Entry* sentinel;
    std::uint64_t unk20;
    // 28
    Entry* entries;
};
static_assert(0x30 == sizeof(ReferenceSet), "the reference set takes 0x30 bytes");

// Holds a lock on the references of all cells for its lifetime.
class ReferenceListLock2057e0
{
public:
    ReferenceListLock2057e0();
    ~ReferenceListLock2057e0();
};

class TESObjectCELL : public TESForm, public TESFullName
{
public:
    enum : std::uint32_t
    {
        kReferenceMemoryContext = 0x6A
    };

    void ClearReferences();
    void EnterReferenceListLock();
    void ExitReferenceListLock();
    void Function2c04e0();
    std::uint32_t ClearReferenceParentCells(TESObjectCELL** cell);

    std::uint8_t unk30[0x10];
    // 40
    std::uint8_t unk40[0x48];
    // 88
    ReferenceSet references;
    // B8
    std::uint64_t unkB8;
    // C0
    BSTArray<NiPointer<TESObjectREFR>> loadedReferences;
    // D8
    std::uint8_t unkD8[0x70];
};
static_assert(offsetof(TESObjectCELL, references) == 0x88, "the reference set sits at 0x88");
static_assert(offsetof(TESObjectCELL, loadedReferences) == 0xC0, "the reference array sits at 0xc0");
static_assert(0x148 == sizeof(TESObjectCELL), "the cell takes 0x148 bytes");
