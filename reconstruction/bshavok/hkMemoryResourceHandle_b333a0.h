// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkMemoryResourceHandle: EXE_RTTI STANDIN; only what these functions need is declared
// CountedPtr, _ptr, PushBack, Unk01, Unk02, Unk03, Unk04, SetName, Unk06, Unk07, SetObject, object, name, links: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
// Bases left out: hkMemoryResourceHandle (hkResourceHandle, hkResourceBase)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "hkReferencedObject_aac9a0.h"

// A counted pointer that shares the object with other owners.
template <class T>
struct CountedPtr
{
    // Becomes one more owner.
    explicit CountedPtr(T* a_object) :
        _ptr(a_object)
    {
        if (_ptr) {
            _ptr->AddReference();
        }
    }
    // A copy is one more owner.
    CountedPtr(const CountedPtr& a_rhs)
    {
        if (a_rhs._ptr) {
            a_rhs._ptr->AddReference();
        }
        _ptr = a_rhs._ptr;
    }
    // Gives the count back.
    ~CountedPtr()
    {
        if (_ptr) {
            _ptr->RemoveReference();
        }
        _ptr = nullptr;
    }

    T* _ptr;  // 00
};

// Adds a copy of an element at the end.
template <class T>
inline void PushBack(hkArray<T>& a_array, const T& a_element)
{
    if (a_array._size == (a_array._capacityAndFlags & 0x3FFFFFFF)) {
        ReserveOneMore(g_containerHeapAllocator, &a_array, sizeof(T));
    }
    new (a_array._data + a_array._size) T(a_element);
    a_array._size++;
}

class hkMemoryResourceHandle : public hkReferencedObject
{
public:
    hkMemoryResourceHandle();  // callee at 0xb32b50

    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void SetName(const char* a_name);
    virtual void Unk06();
    virtual void Unk07();
    virtual void SetObject(void* a_object, const void* a_class);

    void*          object;  // 10
    char*          name;    // 18
    hkArray<void*> links;   // 20
};
