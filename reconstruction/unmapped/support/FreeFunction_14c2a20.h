// Source exposure: mixed (community declarations; sibling game-code and f4_decomp array helpers through bscore/BSTArray_ce0980.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; array helpers follow bscore/BSTArray_ce0980.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function14c2a20, ScriptStack_14c2a20, Callback_14c2a20, StackPtr_14c2a20, CallbackPtr_14c2a20, SuspendedEntry_14c2a20, IAllocatorFunctor_14c2a20, HeapAllocator_14c2a20, ScrapAllocator_14c2a20, ArrayBase_14c2a20, ScrapAllocatorFunctor_14c2a20, ArrayIterator_14c2a20, SuspendedArray_14c2a20, ScrapSuspendedArray_14c2a20, BTreeNode_14c2a20, BTree_14c2a20, ForEachResult_14c2a20, Context_14c2a20: GUESS(low) STANDIN
// AddUninitialized, MoveItems, QItems, QItemPtr, QBegin, QEnd, IndexOf, RemoveFast, RemoveAt, RemoveRange, Add, Contains, Visit, kNotFound_14c2a20, kStop, kContinue, ptr, refCount00, refCount08, stackID, scriptStack, callback, pData, capacity, size, allocator, m_pItem, keys, children, count, root, tree, outEntries, a_entries, a_ctx, a_fastRemove: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

struct ScriptStack_14c2a20
{
    long          refCount00;   // 00
    std::uint8_t  unk04[0x64];  // 04
    std::uint32_t unk68;        // 68
    std::uint8_t  unk6C[0x14];  // 6C
    std::uint32_t stackID;      // 80
};
static_assert(offsetof(ScriptStack_14c2a20, unk68) == 0x68, "ScriptStack_14c2a20::unk68 offset");
static_assert(offsetof(ScriptStack_14c2a20, stackID) == 0x80, "ScriptStack_14c2a20::stackID offset");

struct Callback_14c2a20
{
    std::uint64_t unk00;       // 00
    long          refCount08;  // 08
};
static_assert(offsetof(Callback_14c2a20, refCount08) == 0x08, "Callback_14c2a20::refCount08 offset");

struct StackPtr_14c2a20
{
    StackPtr_14c2a20(const StackPtr_14c2a20& a_other) : ptr(a_other.ptr)
    {
        if (a_other.ptr) {
            // Atomic reference count increment for shared script stack object.
            _InterlockedIncrement(&a_other.ptr->refCount00);
        }
    }

    ScriptStack_14c2a20* ptr;  // 00
};

struct CallbackPtr_14c2a20
{
    CallbackPtr_14c2a20(const CallbackPtr_14c2a20& a_other) : ptr(a_other.ptr)
    {
        if (a_other.ptr) {
            // Atomic reference count increment for shared callback object.
            _InterlockedIncrement(&a_other.ptr->refCount08);
        }
    }

    Callback_14c2a20* ptr;  // 00
};

struct SuspendedEntry_14c2a20
{
    SuspendedEntry_14c2a20(const SuspendedEntry_14c2a20& a_other)
        : scriptStack(a_other.scriptStack)
        , callback(a_other.callback)
    {}

    ~SuspendedEntry_14c2a20();  // callee at 0x14c7a60

    StackPtr_14c2a20    scriptStack;  // 00
    CallbackPtr_14c2a20 callback;     // 08
};
static_assert(sizeof(SuspendedEntry_14c2a20) == 0x10, "SuspendedEntry_14c2a20 size");

struct IAllocatorFunctor_14c2a20
{
    virtual bool Allocate(std::uint32_t a_amt, std::uint32_t a_elemSize) const = 0;  // 00
    virtual bool Reallocate(
        std::uint32_t a_minNewSizeInItems,
        std::uint32_t a_frontCopyCount,
        std::uint32_t a_shiftCount,
        std::uint32_t a_backCopyCount,
        std::uint32_t a_elemSize) const = 0;  // 01
    virtual void Deallocate() const = 0;      // 02
    virtual ~IAllocatorFunctor_14c2a20() {}   // 03
};

struct HeapAllocator_14c2a20
{
    void*         pData;     // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

struct ScrapAllocator_14c2a20
{
    void*         allocator;  // 00
    void*         pData;      // 08
    std::uint32_t capacity;   // 10
    std::uint32_t unk14;      // 14
};
static_assert(sizeof(ScrapAllocator_14c2a20) == 0x18, "ScrapAllocator_14c2a20 size");

struct ArrayBase_14c2a20
{
    std::uint32_t AddUninitialized(
        const IAllocatorFunctor_14c2a20& a_functor,
        std::uint32_t                    a_capacity,
        std::uint32_t                    a_elemSize);  // callee at 0xce0a20

    void MoveItems(
        void*         a_items,
        std::uint32_t a_to,
        std::uint32_t a_from,
        std::uint32_t a_count,
        std::uint32_t a_itemSize);  // callee at 0xce0980

    std::uint32_t size;  // 00
};

struct ScrapAllocatorFunctor_14c2a20 : IAllocatorFunctor_14c2a20
{
    explicit ScrapAllocatorFunctor_14c2a20(ScrapAllocator_14c2a20* a_allocator) : allocator(a_allocator) {}

    bool Allocate(std::uint32_t a_amt, std::uint32_t a_elemSize) const override;
    bool Reallocate(
        std::uint32_t a_minNewSizeInItems,
        std::uint32_t a_frontCopyCount,
        std::uint32_t a_shiftCount,
        std::uint32_t a_backCopyCount,
        std::uint32_t a_elemSize) const override;
    void Deallocate() const override;

    ScrapAllocator_14c2a20* allocator;  // 08
};

struct ArrayIterator_14c2a20
{
    explicit ArrayIterator_14c2a20(SuspendedEntry_14c2a20* a_item) : m_pItem(a_item) {}
    ArrayIterator_14c2a20(const ArrayIterator_14c2a20& a_other) : m_pItem(a_other.m_pItem) {}
    ~ArrayIterator_14c2a20() {}

    bool operator!=(const ArrayIterator_14c2a20& a_other) const { return m_pItem != a_other.m_pItem; }
    SuspendedEntry_14c2a20& operator*() const { return *m_pItem; }

    ArrayIterator_14c2a20& operator++()
    {
        ++m_pItem;
        return *this;
    }

    SuspendedEntry_14c2a20* m_pItem;  // 00
};

struct SuspendedArray_14c2a20 : HeapAllocator_14c2a20, ArrayBase_14c2a20
{
    void RemoveRange(std::uint32_t a_index, std::uint32_t a_count);  // callee at 0x14ccb40

    SuspendedEntry_14c2a20* QItems() const { return static_cast<SuspendedEntry_14c2a20*>(pData); }

    ArrayIterator_14c2a20 QItemPtr(std::uint32_t a_index)
    {
        if (size == 0) {
            return ArrayIterator_14c2a20(nullptr);
        }
        return ArrayIterator_14c2a20(QItems() + a_index);
    }

    ArrayIterator_14c2a20 QBegin() { return QItemPtr(0); }
    ArrayIterator_14c2a20 QEnd() { return QItemPtr(size); }

    std::uint32_t IndexOf(ArrayIterator_14c2a20 a_pos) const
    {
        return static_cast<std::uint32_t>(a_pos.m_pItem - QItems());
    }

    ArrayIterator_14c2a20 RemoveFast(ArrayIterator_14c2a20 a_pos, std::uint32_t a_count)
    {
        const std::uint32_t index = IndexOf(a_pos);
        const std::uint32_t tail = size - index - a_count;
        const std::uint32_t moved = tail < a_count ? tail : a_count;
        QItems()[index].~SuspendedEntry_14c2a20();
        MoveItems(pData, index, size - moved, moved, sizeof(SuspendedEntry_14c2a20));
        size -= a_count;
        return QItemPtr(index);
    }

    ArrayIterator_14c2a20 RemoveAt(ArrayIterator_14c2a20 a_pos)
    {
        const std::uint32_t index = IndexOf(a_pos);
        RemoveRange(index, 1);
        return QItemPtr(index);
    }
};
static_assert(offsetof(SuspendedArray_14c2a20, size) == 0x10, "SuspendedArray_14c2a20::size offset");

struct ScrapSuspendedArray_14c2a20 : ScrapAllocator_14c2a20, ArrayBase_14c2a20
{
    static constexpr std::uint32_t kNotFound_14c2a20 = 0xFFFFFFFF;

    SuspendedEntry_14c2a20* QItems() const { return static_cast<SuspendedEntry_14c2a20*>(pData); }

    void Add(const SuspendedEntry_14c2a20& a_item)
    {
        const std::uint32_t index =
            AddUninitialized(ScrapAllocatorFunctor_14c2a20(this), capacity, sizeof(SuspendedEntry_14c2a20));
        if (index != kNotFound_14c2a20) {
            new (&QItems()[index]) SuspendedEntry_14c2a20(a_item);
        }
    }
};
static_assert(offsetof(ScrapSuspendedArray_14c2a20, size) == 0x18, "ScrapSuspendedArray_14c2a20::size offset");

struct BTreeNode_14c2a20
{
    std::uint32_t      keys[8];      // 00
    BTreeNode_14c2a20* children[9];  // 20
    std::uint32_t      count;        // 68
};
static_assert(offsetof(BTreeNode_14c2a20, children) == 0x20, "BTreeNode_14c2a20::children offset");
static_assert(offsetof(BTreeNode_14c2a20, count) == 0x68, "BTreeNode_14c2a20::count offset");

struct BTree_14c2a20
{
    bool Contains(std::uint32_t a_key) const
    {
        BTreeNode_14c2a20* node = root;
        while (node) {
            const std::uint32_t count = node->count;
            std::uint32_t       low = 0;
            std::uint32_t       high = count;
            while (low < high) {
                const std::uint32_t mid = (low + high) >> 1;
                if (a_key <= node->keys[mid]) {
                    high = mid;
                } else {
                    low = mid + 1;
                }
            }
            if (high < count && node->keys[high] == a_key) {
                return true;
            }
            node = node->children[high];
        }
        return false;
    }

    std::uint8_t       unk00[0x10];  // 00
    BTreeNode_14c2a20* root;         // 10
};
static_assert(offsetof(BTree_14c2a20, root) == 0x10, "BTree_14c2a20::root offset");

enum class ForEachResult_14c2a20 : std::int32_t
{
    kStop = 0,
    kContinue = 1
};

struct Context_14c2a20
{
    ForEachResult_14c2a20 Visit(const SuspendedEntry_14c2a20& a_entry, bool& a_remove)
    {
        ScriptStack_14c2a20* const stack = a_entry.scriptStack.ptr;
        if (stack && tree->Contains(stack->stackID) && stack->unk68 != 0) {
            outEntries.Add(a_entry);
            a_remove = true;
        } else {
            a_remove = false;
        }
        return ForEachResult_14c2a20::kContinue;
    }

    BTree_14c2a20*              tree;        // 00
    ScrapSuspendedArray_14c2a20 outEntries;  // 08
};
static_assert(offsetof(Context_14c2a20, outEntries) == 0x08, "Context_14c2a20::outEntries offset");

void Function14c2a20(SuspendedArray_14c2a20* a_entries, Context_14c2a20* a_ctx, bool a_fastRemove);  // compared: 0x14c2a20
