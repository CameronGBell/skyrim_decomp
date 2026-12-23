// Source exposure: mixed (the pinned image listing; through GArrayDataBase_e5f480.h and GRefCountImpl.h, CommonLibSSE-NG declarations; the sibling decompilation files cited below).
// Code origin: adapted (Resize and DestroyArray) from the cited CommonLibSSE-NG body and checked against the pinned image listing; the array base and its Reserve come from GArrayDataBase_e5f480.h; the rest is original.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GObjectd65710, GObjectd657b0, GObjectdeb590, GObjectdeb630, GObjecte5fbb0, GObjecte5fc50, GObjecte5fcf0, GObjecte5fd90, GObjecte5fe30: GUESS(low) STANDIN; one for each array, because the classes of the objects are not known
// CountedNTS, CountedNTS::Release: GUESS(low) STANDIN; GRefCountNTSImpl by its release at 0xcf3270
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00b40000_o2.cpp:5436 (similar body: ScaleformReference::~ScaleformReference)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00bc0000_o2.cpp:4395 (similar body: ScaleformReference::~ScaleformReference)
// ScaleformReference::~ScaleformReference: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// ScaleformReference::~ScaleformReference: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// ObjectArray::Resize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there it is GArrayDataBase::ResizeNoConstruct
// Adapted bodies: ObjectArray::Resize follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:82 to 96 (GArrayDataBase::ResizeNoConstruct, MIT), and DestroyArray stands for the allocator call there. Reserve comes from GArrayDataBase_e5f480.h, which states its origin.
// ScaleformReference, ScaleformReference::object, ObjectArray, ObjectArray::DestroyArray, AutoHeapAllocator146: GUESS(low)
#pragma once

#include "GArrayDataBase_e5f480.h"
#include "GRefCountImpl.h"

class CountedNTS
{
public:
    void Release();  // callee at 0xcf3270
};

// Empty: one stand-in object class for each array.
class GObjectd65710 : public CountedNTS
{
};

class GObjectd657b0 : public CountedNTS
{
};

class GObjectdeb590 : public GRefCountImpl
{
};

class GObjectdeb630 : public GRefCountImpl
{
};

class GObjecte5fbb0 : public GRefCountImpl
{
};

class GObjecte5fc50 : public GRefCountImpl
{
};

class GObjecte5fcf0 : public GRefCountImpl
{
};

class GObjecte5fd90 : public GRefCountImpl
{
};

class GObjecte5fe30 : public GRefCountImpl
{
};

// Holds one reference to a Scaleform object.
template <class T>
class ScaleformReference
{
public:
    ~ScaleformReference()
    {
        if (object) {
            object->Release();
        }
    }

    T* object;  // 00
};

// Allocates from the heap that owns the address it is given and books the memory under the statistics id 0x146.
struct AutoHeapAllocator146
{
    static void* Alloc(const void* a_heapAddr, UPInt a_size)
    {
        AllocInfo info(0x146);
        return GMemory::pGlobalHeap->AllocAutoHeap(a_heapAddr, a_size, &info);
    }
};

// An array of references. New elements are left for the caller to fill in.
template <class T, class Allocator>
struct ObjectArray : public GArrayDataBase<ScaleformReference<T>, Allocator>
{
    // Releases the elements a smaller size cuts off, and changes the capacity when it no longer fits the size.
    void Resize(const void* a_heapAddr, UPInt a_newSize)
    {
        const UPInt oldSize = this->size;
        if (a_newSize < oldSize) {
            DestroyArray(this->data + a_newSize, oldSize - a_newSize);
            if (a_newSize < this->policy.GetCapacity() / 2) {
                this->Reserve(a_heapAddr, a_newSize);
            }
        } else if (a_newSize >= this->policy.GetCapacity()) {
            // a quarter more than asked for
            this->Reserve(a_heapAddr, a_newSize + a_newSize / 4);
        }
        this->size = a_newSize;
    }

    // From the last element to the first.
    static void DestroyArray(ScaleformReference<T>* a_elements, UPInt a_count)
    {
        ScaleformReference<T>* element = a_elements + a_count - 1;
        for (UPInt i = 0; i < a_count; ++i, --element) {
            element->~ScaleformReference();
        }
    }
};
