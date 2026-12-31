// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkBool.h, the sources named there; locations in FNV, FO3 and FO4, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkMemoryAllocator, hkBaseObject, hkReferencedObject: EXE_RTTI STANDIN; only what these functions need is declared
// hkMemoryAllocator::BlockAlloc, hkMemoryAllocator::BlockFree, hkMemoryAllocator::BufAlloc, hkMemoryAllocator::BufFree, hkArray::kCapacityMask, hkArray::_data, hkArray::_size, hkArray::_capacityAndFlags, hkReferencedObject::AddReference, hkReferencedObject::RemoveReference, hkReferencedObject::memSizeAndFlags, hkReferencedObject::referenceCount, hkRefPtr::_ptr, hkStringPtr::_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkArray, hkRefPtr, hkStringPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// AllocateAligned, FreeAligned, Allocate, Free, g_containerHeapAllocator, FreeBuffer, unk00, heap, g_memoryRouterTlsSlot, GetMemoryRouter, ReserveArray, ReserveOneMore, DestroyElements, Reserve: GUESS(low); offsets and sizes are from the listing
// hkMemoryRouter: GUESS(low) STANDIN; only what these functions need is declared
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00cc0000_o2.cpp:14123 resembles GetMemoryRouter (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00a60000_o2_2.cpp:2115 resembles GetMemoryRouter (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00960000_od.cpp:7464 resembles hkReferencedObject::operatornew (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141730000_8_o2.cpp:97 resembles hkRefPtr::~hkRefPtr (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none
// The counted base class and the containers that free themselves, for the constructors and destructors of Havok classes.
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"

class hkMemoryAllocator
{
public:
    virtual ~hkMemoryAllocator();
    virtual void* BlockAlloc(std::int32_t a_numBytes);
    virtual void  BlockFree(void* a_block, std::int32_t a_numBytes);
    virtual void* BufAlloc(std::int32_t& a_numBytes);
    virtual void  BufFree(void* a_buffer, std::int32_t a_numBytes);

    void* AllocateAligned(std::int32_t a_numBytes, std::int32_t a_alignment);  // callee at 0xaa3970
    void  FreeAligned(void* a_buffer);                                         // callee at 0xaa39e0
    void* Allocate(std::int32_t a_numBytes);                                   // callee at 0xaa3a10
    void  Free(void* a_buffer);                                                // callee at 0xaa3a70
};

extern hkMemoryAllocator g_containerHeapAllocator;

// Gives back the storage of a container.
inline void FreeBuffer(hkMemoryAllocator& a_allocator, void* a_buffer, std::int32_t a_numBytes)
{
    a_allocator.BufFree(a_buffer, a_numBytes);
}

// The allocators of one thread.
struct hkMemoryRouter
{
    std::uint8_t       unk00[0x58];  // 00
    hkMemoryAllocator* heap;         // 58
};

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);
extern std::uint32_t g_memoryRouterTlsSlot;

// The allocators of the calling thread.
inline hkMemoryRouter& GetMemoryRouter()
{
    return *static_cast<hkMemoryRouter*>(TlsGetValue(g_memoryRouterTlsSlot));
}

void ReserveArray(hkMemoryAllocator& a_allocator, void* a_array, std::int32_t a_capacity, std::int32_t a_elementSize);  // callee at 0xaa36f0
void ReserveOneMore(hkMemoryAllocator& a_allocator, void* a_array, std::int32_t a_elementSize);                        // callee at 0xaa3780

// Runs the destructors from the last element to the first.
template <class T>
inline void DestroyElements(T* a_elements, std::int32_t a_count)
{
    for (std::int32_t i = a_count - 1; i >= 0; i--) {
        a_elements[i].~T();
    }
}

// The top bits of the capacity hold flags; the topmost says that the storage belongs to someone else.
template <class T>
struct hkArray
{
    static constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;
    static constexpr std::int32_t kDontDeallocate = static_cast<std::int32_t>(0x80000000);

    hkArray() :
        _data(nullptr),
        _size(0),
        _capacityAndFlags(kDontDeallocate)
    {}
    ~hkArray()
    {
        DestroyElements(_data, _size);
        _size = 0;
        if (_capacityAndFlags >= 0) {
            FreeBuffer(g_containerHeapAllocator, _data, (_capacityAndFlags & kCapacityMask) * static_cast<std::int32_t>(sizeof(T)));
        }
        _data = nullptr;
        _capacityAndFlags = kDontDeallocate;
    }

    // Makes room for this many, growing by doubling.
    void Reserve(std::int32_t a_capacity)
    {
        const std::int32_t capacity = _capacityAndFlags & kCapacityMask;
        if (capacity < a_capacity) {
            const std::int32_t doubled = capacity * 2;
            ReserveArray(g_containerHeapAllocator, this, a_capacity < doubled ? doubled : a_capacity, sizeof(T));
        }
    }

    T*           _data;              // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C
};

class hkBaseObject
{
public:
    virtual ~hkBaseObject() {}
};

class hkReferencedObject : public hkBaseObject
{
public:
    // A new object has one owner.
    hkReferencedObject() :
        memSizeAndFlags(0xFFFF),
        referenceCount(1)
    {}

    // Notes the size of the block in the object. The constructor then puts its own first value there.
    static void* operator new(std::size_t a_size)
    {
        auto* object = static_cast<hkReferencedObject*>(GetMemoryRouter().heap->BlockAlloc(static_cast<std::int32_t>(a_size)));
        object->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return object;
    }
    static void operator delete(void* a_object);

    void AddReference() const;     // callee at 0xaa26b0
    void RemoveReference() const;  // callee at 0xaa2770

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
};

// A counted pointer that shares the object with other owners.
template <class T>
struct hkRefPtr
{
    hkRefPtr() : _ptr(nullptr) {}
    ~hkRefPtr()
    {
        if (_ptr) {
            _ptr->RemoveReference();
        }
        _ptr = nullptr;
    }

    T* _ptr;  // 00
};

// A string that may own its characters.
class hkStringPtr
{
public:
    hkStringPtr();   // callee at 0xaa76c0
    ~hkStringPtr();  // callee at 0xaa77d0

    const char* _data;  // 00
};
