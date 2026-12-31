// Source exposure: mixed (community declarations and CrashLogger PDB names, through merged headers of this folder; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GRefCountImpl, AddRef, Release, GLock, GLock::Locker, GArrayData, data, size, AllocAutoHeap, g_globalHeap: from the included header, labelled there
// ScaleformReference, object, ObjectArray, Resize, AutoHeapAllocator, GObjectdeb590, UPInt, capacity: GUESS(low); as in the merged ObjectArray_d65710.h and GArrayDataBase_e5f480.h, partial views
// ScaleformReference::Set, ObjectArray::PushBack, MessageQueue_deab40, MessageQueue_deab40::Add, messages, lastId, lock, key, value, id, children, unk00, unk20, unk38, unk54: GUESS(low)
// a_object, a_heapAddr, a_newSize, a_size, a_type, a_code, a_value: GUESS(low)
// This unit does not include ObjectArray_d65710.h: its counted base has no constructor, and the object made here has one.
#pragma once

#include <cstddef>
#include <cstdint>

#include "thirdparty/scaleform/GRefCountImplCore.h"

using UPInt = std::uint64_t;

// Allocates from the heap that owns the address it is given; only named here.
struct AutoHeapAllocator;

// Holds one reference to a Scaleform object.
template <class T>
class ScaleformReference
{
public:
    // Takes a reference to an object and holds it.
    void Set(T* a_object)
    {
        a_object->AddRef();
        object = a_object;
    }

    T* object;  // 00
};

// An array of references. New elements are left for the caller to fill in.
template <class T, class Allocator>
struct ObjectArray
{
    void Resize(const void* a_heapAddr, UPInt a_newSize);  // callee at 0xdeb590

    // Adds an object at the end. The array takes its own reference.
    void PushBack(T* a_object)
    {
        Resize(this, size + 1);
        data[size - 1].Set(a_object);
    }

    ScaleformReference<T>* data;      // 00
    UPInt                  size;      // 08
    UPInt                  capacity;  // 10
};

// One message of the queue.
class GObjectdeb590 : public GRefCountImpl
{
public:
    // Allocates from the heap that owns the address it is given.
    static void* operator new(std::size_t a_size, const void* a_heapAddr) noexcept
    {
        GAllocDebugInfo info = { 2 };
        return g_globalHeap->AllocAutoHeap(a_heapAddr, a_size, &info);
    }

    ~GObjectdeb590() override;  // 00

    std::uint64_t     key;      // 10
    std::uint64_t     value;    // 18
    std::uint64_t     unk20;    // 20
    std::uint32_t     id;       // 28
    GArrayData<void*> children; // 30
};
static_assert(sizeof(GObjectdeb590) == 0x48, "GObjectdeb590 size");

// A list of messages that several threads fill.
class MessageQueue_deab40
{
public:
    void Add(std::uint32_t a_type, std::uint32_t a_code, std::uint64_t a_value);  // compared: 0xdeab40

    std::uint8_t                                        unk00[0x20];  // 00
    ObjectArray<GObjectdeb590, AutoHeapAllocator>       messages;     // 20
    std::uint8_t                                        unk38[0x18];  // 38
    std::uint32_t                                       lastId;       // 50
    std::uint8_t                                        unk54[0x1C];  // 54
    GLock                                               lock;         // 70
};
static_assert(offsetof(MessageQueue_deab40, lock) == 0x70, "MessageQueue_deab40::lock offset");
