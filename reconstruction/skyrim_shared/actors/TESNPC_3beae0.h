// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations; sibling body through a merged unit; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below; see Adapted bodies.
// Adapted bodies: BSTArray::Add, from the merged header bscore/BSTArray_3aa130.h, which has it from the sibling file cited below.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (origin through the merged header)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPC: EXE_RTTI; the merged headers of TESNPC do not declare this member
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: EXE_RTTI; the merged bscore/BSTArray_3aa130.h declares none of their constructors and no search
// BSTArray::Add, BSTArrayBase::AddUninitialized: SIBLING(fo4-private@1b765c70, author-permission)
// BSTArrayBase::IAllocatorFunctor, BSTArrayBase::IAllocatorFunctor::Allocate, BSTArrayBase::IAllocatorFunctor::Reallocate, BSTArrayBase::IAllocatorFunctor::Deallocate, TESNPC::relationships, BGSRelationship: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESNPC::AddRelationship, TESNPC::unk08, BSTArray::Find, BSTArray::operator[], a_index, BSTArrayHeapAllocator::Data, BSTArrayBase::size, BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayAllocatorFunctor::allocator, kNotFound, a_relationship, a_value, a_allocator, a_capacity, a_itemSize, a_count, a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_size, found, i, index: GUESS(low)
// MemoryManager: from the merged header bscore/MemoryManager.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:36 resembles BSTArray::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424a0000_4_f4.cpp:40 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140210000_f_o2.cpp:57 resembles BSTArray::Find (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140010000_9_f2.cpp:32 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

class BGSRelationship;

// The element count of an engine array and the growth step all arrays share.
class BSTArrayBase
{
public:
    // How the growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) = 0;  // 00
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom,
            std::uint32_t a_copyCount, std::uint32_t a_itemSize) = 0;  // 01
        virtual void Deallocate() = 0;                                 // 02
        virtual ~IAllocatorFunctor() {}                                // 03
    };

    BSTArrayBase();  // external: 0xce0970

    // Returns the index of a new slot, or kNotFound when there is no room.
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_capacity, std::uint32_t a_itemSize);  // external: 0xce0a20

    std::uint32_t size;  // 00
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // external: 0xce0cb0
    ~BSTArrayHeapAllocator();  // external: 0xce0f30

    // The elements.
    void* Data() { return data; }

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};

// Forwards the growth step's calls to one allocator.
template <class Allocator>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator) : allocator(a_allocator) {}
    ~BSTArrayAllocatorFunctor() override {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom,
        std::uint32_t a_copyCount, std::uint32_t a_itemSize) override;
    void Deallocate() override;

    Allocator* allocator;  // 08
};

constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Objects come from the game heap. The specification is throw() because the heap answers null when it has no memory, and then no object is made.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    T& operator[](std::uint32_t a_index) { return static_cast<T*>(Data())[a_index]; }

    // The index of the first element with the value, or kNotFound.
    std::uint32_t Find(const T& a_value)
    {
        std::uint32_t found = kNotFound;
        for (std::uint32_t i = 0; i < size && found == kNotFound; ++i) {
            if ((*this)[i] == a_value) {
                found = i;
            }
        }
        return found;
    }

    // Appends a value; does nothing when there is no room.
    void Add(const T& a_value)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), capacity, sizeof(T));
        if (index != kNotFound) {
            (*this)[index] = a_value;
        }
    }
};
static_assert(sizeof(BSTArray<BGSRelationship*>) == 0x18, "BSTArray size");

class TESNPC
{
public:
    virtual ~TESNPC();  // 00

    void AddRelationship(BGSRelationship* a_relationship);  // compared: 0x3beae0

    std::uint8_t                unk08[0x248];   // 08
    BSTArray<BGSRelationship*>* relationships;  // 250
};
static_assert(offsetof(TESNPC, relationships) == 0x250, "TESNPC::relationships offset");
