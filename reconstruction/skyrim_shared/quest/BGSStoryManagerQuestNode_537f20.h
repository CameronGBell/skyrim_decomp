// Source exposure: mixed (community declarations; the executable's RTTI; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSStoryManagerQuestNode, BGSStoryManagerQuestNode::quests, TESQuest, BSTArrayBase, BSTArrayBase::IAllocatorFunctor, BSTArrayHeapAllocator, BSTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged node headers have no array that can grow
// BSTArrayAllocatorFunctor: EXE_RTTI
// BGSStoryManagerQuestNode::AddQuest, BSTArrayBase::AddUninitialized, BSTArrayBase::InsertUninitialized, BSTArray::Items, BSTArray::PushBack, BSTArray::Insert, kInvalidIndex, kAppend, allocator, base, data, capacity, size, owner, unk00, unk0C, unk04: GUESS(low)
// a_quest, a_index, a_item, a_owner, a_functor, a_capacity, a_itemSize, a_data, a_count, a_minimum, a_front, a_shift, a_back: GUESS(low)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b70000_0_f5_mbsfixedstring-bsscraparray-bstarray.cpp:267 resembles BSTArray::Items (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class TESQuest;

class BSTArrayBase
{
public:
    // Gets memory on behalf of an array.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) = 0;  // 00
        virtual bool Reallocate(std::uint32_t a_minimum, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_back, std::uint32_t a_itemSize) = 0;  // 01
        virtual void Deallocate() = 0;  // 02
        virtual ~IAllocatorFunctor() {}  // 03
    };

    static constexpr std::uint32_t kInvalidIndex = static_cast<std::uint32_t>(-1);

    // Makes room for one more item at the end and returns its index, or kInvalidIndex.
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_itemSize);  // callee at 0xce0a20
    // Makes room for one more item at the index; false when there is no memory.
    bool InsertUninitialized(const IAllocatorFunctor& a_functor, void* a_data, std::uint32_t a_capacity, std::uint32_t a_index, std::uint32_t a_itemSize);  // callee at 0xce0ab0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArrayBase) == 0x8, "BSTArrayBase size");

class BSTArrayHeapAllocator
{
public:
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSTArrayHeapAllocator) == 0x10, "BSTArrayHeapAllocator size");

template <class Allocator>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(Allocator* a_owner) :
        owner(a_owner)
    {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) override;  // 00
    bool Reallocate(std::uint32_t a_minimum, std::uint32_t a_front, std::uint32_t a_shift, std::uint32_t a_back, std::uint32_t a_itemSize) override;  // 01
    void Deallocate() override;  // 02
    ~BSTArrayAllocatorFunctor() override {}  // 03

    Allocator* owner;  // 08
};

template <class T>
class BSTArray
{
public:
    T* Items() { return static_cast<T*>(allocator.data); }

    void PushBack(const T& a_item)
    {
        const std::uint32_t index = base.AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&allocator),
                                                          allocator.capacity, sizeof(T));
        if (index != BSTArrayBase::kInvalidIndex) {
            Items()[index] = a_item;
        }
    }

    void Insert(std::uint32_t a_index, const T& a_item)
    {
        if (base.InsertUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&allocator), allocator.data,
                                     allocator.capacity, a_index, sizeof(T))) {
            Items()[a_index] = a_item;
        }
    }

    BSTArrayHeapAllocator allocator;  // 00
    BSTArrayBase          base;       // 10
};
static_assert(sizeof(BSTArray<TESQuest*>) == 0x18, "BSTArray size");

class BGSStoryManagerQuestNode
{
public:
    static constexpr std::int32_t kAppend = -1;

    void AddQuest(TESQuest* a_quest, std::int32_t a_index);  // compared: 0x537f20

    std::uint8_t        unk00[0x48];  // 00
    BSTArray<TESQuest*> quests;       // 48
};
static_assert(offsetof(BGSStoryManagerQuestNode, quests) == 0x48, "BGSStoryManagerQuestNode::quests offset");
