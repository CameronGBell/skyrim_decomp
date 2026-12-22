// Source exposure: mixed (the pinned image listing; the engine array declarations from another repository unit; the Fallout 4 sibling, through that unit).
// Code origin: original reconstruction from the pinned image listing; BSTArray comes from bscore/BSTArray_3aa130, the smart pointer is a minimal stand-in.
// SPDX-License-Identifier: CC0-1.0
// BSScrapArrayAllocator: EXE_RTTI
// BSScrapArrayAllocator::Allocate, BSScrapArrayAllocator::Reallocate, BSScrapArrayAllocator::Deallocate, BSScrapArrayAllocator::QBuffer, BSScrapArrayAllocator::QAllocSize, BSScrapArrayAllocator::pArena, BSScrapArrayAllocator::pBuffer, BSScrapArrayAllocator::iAllocSize: GUESS(low) STANDIN
// RefCounted4d1540, RefCounted4d1540::DeleteThis, RefCounted4d1540::IncRefCount, RefCounted4d1540::DecRefCount, RefCounted4d1540::refCount, RefPointer4d1540, RefPointer4d1540::pointee: GUESS(low) STANDIN
// Head4d1540, Head4d1540::unk00, Head4d1540::unk08, Head4d1540::unk10, Element4d1540, Element4d1540::head, Element4d1540::node: GUESS(low) STANDIN
// Function4d1540: SIBLING(fo4-private@1b765c70, author-permission) GUESS(low); shape of BSTArray::Add
// kInvalidIndex4d1540, a_array, a_head, a_node, a_count, a_itemSize, a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_other, remaining: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "../../bscore/BSTArray_3aa130.h"

// The scrap heap block of an engine array.
class BSScrapArrayAllocator
{
public:
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();

    // The elements.
    void* QBuffer() { return pBuffer; }

    // How many elements fit.
    std::uint32_t QAllocSize() const { return iAllocSize; }

    void*         pArena;      // 00
    void*         pBuffer;     // 08
    std::uint32_t iAllocSize;  // 10
};

// A reference counted object with its deleter in the second virtual slot.
class RefCounted4d1540
{
public:
    virtual ~RefCounted4d1540();
    virtual void DeleteThis();  // 01

    // Add one reference.
    void IncRefCount()
    {
        _InterlockedIncrement(&refCount);  // add one reference
    }

    // Release one reference and delete the object with the last one.
    void DecRefCount()
    {
        const long remaining = _InterlockedDecrement(&refCount);  // release one reference
        if (remaining == 0)
        {
            DeleteThis();
        }
    }

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 08
};

// An owning reference to a counted object.
class RefPointer4d1540
{
public:
    // Take another reference.
    RefPointer4d1540(const RefPointer4d1540& a_other) :
        pointee(a_other.pointee)
    {
        if (a_other.pointee)
        {
            a_other.pointee->IncRefCount();
        }
    }

    // Drop the reference.
    ~RefPointer4d1540()
    {
        if (pointee)
        {
            pointee->DecRefCount();
        }
    }

    RefCounted4d1540* pointee;  // 00
};

// The plain part of an array element.
struct Head4d1540
{
    // Copy the three fields one by one.
    Head4d1540(const Head4d1540& a_other) :
        unk00(a_other.unk00),
        unk08(a_other.unk08),
        unk10(a_other.unk10)
    {
    }

    std::uint64_t unk00;             // 00
    std::uint16_t unk08;             // 08
    // alignas: GUESS(low); places the field at 10, the four bytes before it are not identified
    alignas(8) std::uint32_t unk10;  // 10
};

// An array element: plain data and one owned reference.
struct Element4d1540
{
    // Copy both parts into a new element.
    Element4d1540(const Head4d1540& a_head, const RefPointer4d1540& a_node) :
        head(a_head),
        node(a_node)
    {
    }

    Head4d1540       head;  // 00
    RefPointer4d1540 node;  // 18
};

// The index returned when the array cannot grow.
constexpr std::uint32_t kInvalidIndex4d1540 = 0xFFFFFFFF;

// Append an element to a scrap array and return its index.
std::uint32_t Function4d1540(BSTArray<Element4d1540, BSScrapArrayAllocator>& a_array, const Head4d1540& a_head, const RefPointer4d1540& a_node);
