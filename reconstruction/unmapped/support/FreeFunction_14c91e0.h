// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community headers and sibling sources through the included bscore/BSTArray_ce0a20.h and bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; see Adapted bodies.
// Adapted bodies: SmartPtr_14c91e0 copy ctor and operator= follow CountedReference in reconstruction/bscore/CountedReference.h:27-52 (MIT); global operator new follows reconstruction/bscore/BSTScatterTableHeapAllocator_14c9830.h:39 (MIT).
// FixedString_14c91e0, SmartPtr_14c91e0, NodeArray_14c91e0, Node_14c91e0, Parent_14c91e0, InsertSink_14c91e0, Entries_14c91e0, Table_14c91e0, Graph_14c91e0, FindNode_14c91e0, RegisterHierarchy_14c91e0: GUESS(low)
// data, ptr, refCount, unk04, name, children, parent, unk18, unk20, unk28, unk30, unk00, Insert, SetAt, entries, table, a_size, a_ptr, a_rhs, a_name, a_table, a_key, a_out, a_val, a_sink, a_self, a_child, a_info: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bscore/MemoryManager.h"

inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

struct FixedString_14c91e0
{
    ~FixedString_14c91e0();  // external: 0xeb1100

    const char* data;  // 00
};
static_assert(sizeof(FixedString_14c91e0) == 0x08, "FixedString_14c91e0 size");

template <class T>
class SmartPtr_14c91e0
{
public:
    SmartPtr_14c91e0() :
        ptr(nullptr)
    {
    }

    explicit SmartPtr_14c91e0(T* a_ptr) :
        ptr(a_ptr)
    {
        if (a_ptr) {
            // Atomic increment: reference count is shared across threads.
            _InterlockedIncrement(&a_ptr->refCount);
        }
    }

    SmartPtr_14c91e0(const SmartPtr_14c91e0& a_rhs) :
        ptr(a_rhs.ptr)
    {
        if (a_rhs.ptr) {
            // Atomic increment: reference count is shared across threads.
            _InterlockedIncrement(&a_rhs.ptr->refCount);
        }
    }

    ~SmartPtr_14c91e0()
    {
        T* const held = ptr;
        if (held) {
            // Atomic decrement: reference count is shared across threads.
            if (_InterlockedExchangeAdd(&held->refCount, -1) == 1) {
                delete held;
            }
        }
    }

    SmartPtr_14c91e0& operator=(const SmartPtr_14c91e0& a_rhs)
    {
        T* const next = a_rhs.ptr;
        T* const prev = ptr;
        if (next != prev) {
            if (next) {
                // Atomic increment: reference count is shared across threads.
                _InterlockedIncrement(&next->refCount);
            }
            ptr = next;
            if (prev) {
                // Atomic decrement: reference count is shared across threads.
                if (_InterlockedExchangeAdd(&prev->refCount, -1) == 1) {
                    delete prev;
                }
            }
        }
        return *this;
    }

    explicit operator bool() const { return ptr != nullptr; }
    T*       operator->() const { return ptr; }

    T* ptr;  // 00
};

struct Node_14c91e0;

struct NodeArray_14c91e0 : BSTArray<SmartPtr_14c91e0<Node_14c91e0>, BSTArrayHeapAllocator>
{
    ~NodeArray_14c91e0();  // external: 0x14c6d50
};
static_assert(sizeof(NodeArray_14c91e0) == 0x18, "NodeArray_14c91e0 size");

struct Node_14c91e0
{
    explicit Node_14c91e0(const FixedString_14c91e0& a_name);  // external: 0x14c6710

    // volatile: reference count is updated atomically across threads
    volatile long       refCount;  // 00
    std::uint32_t       unk04;     // 04
    FixedString_14c91e0 name;      // 08
    NodeArray_14c91e0   children;  // 10
};
static_assert(offsetof(Node_14c91e0, name) == 0x08, "Node_14c91e0::name offset");
static_assert(offsetof(Node_14c91e0, children) == 0x10, "Node_14c91e0::children offset");
static_assert(sizeof(Node_14c91e0) == 0x28, "Node_14c91e0 size");

struct Parent_14c91e0
{
    ~Parent_14c91e0();  // external: 0x1491e00

    // volatile: reference count is updated atomically across threads
    volatile long                    refCount;  // 00
    std::uint32_t                    unk04;     // 04
    FixedString_14c91e0              name;      // 08
    SmartPtr_14c91e0<Parent_14c91e0> parent;    // 10
    std::uint64_t       unk18;     // 18
    std::uint64_t       unk20;     // 20
    std::uint64_t       unk28;     // 28
    std::uint64_t       unk30;     // 30
};
static_assert(offsetof(Parent_14c91e0, name) == 0x08, "Parent_14c91e0::name offset");
static_assert(offsetof(Parent_14c91e0, parent) == 0x10, "Parent_14c91e0::parent offset");
static_assert(sizeof(Parent_14c91e0) == 0x38, "Parent_14c91e0 size");

struct InsertSink_14c91e0
{
};

struct Entries_14c91e0
{
    bool Insert(const FixedString_14c91e0& a_key, const SmartPtr_14c91e0<Node_14c91e0>& a_val, InsertSink_14c91e0& a_sink);  // external: 0x14c5a40

    std::uint64_t unk00;  // 00
};

struct Table_14c91e0
{
    bool SetAt(const FixedString_14c91e0& a_key, const SmartPtr_14c91e0<Node_14c91e0>& a_val)
    {
        InsertSink_14c91e0 sink;
        return entries.Insert(a_key, a_val, sink);
    }

    std::uint64_t   unk00;    // 00
    Entries_14c91e0 entries;  // 08
};
static_assert(offsetof(Table_14c91e0, entries) == 0x08, "Table_14c91e0::entries offset");

struct Graph_14c91e0
{
    Table_14c91e0* table;  // 00
};

bool FindNode_14c91e0(Table_14c91e0* a_table, const FixedString_14c91e0& a_key, SmartPtr_14c91e0<Node_14c91e0>& a_out);  // external: 0x14ca1a0

void RegisterHierarchy_14c91e0(Graph_14c91e0* a_self, const SmartPtr_14c91e0<Node_14c91e0>& a_child, const SmartPtr_14c91e0<Parent_14c91e0>& a_info);  // compared: 0x14c91e0
