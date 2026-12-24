// Source exposure: mixed (sibling game-code names and body, through a matched unit; the pinned image listing and its run-time type information; community headers; the public Fallout 4 sibling, named by the origin check only; CrashLogger PDB names).
// Code origin: adapted from the sibling BSTArray::Add body, through the matched 0x1512410 (reconstruction/bscore/BSTArray_RE__NiPointer_RE__BSLight.cpp); checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: EXE_RTTI; the functor's type information spells all of them
// Add, AddUninitialized, QBuffer, QAllocSize: SIBLING(fo4-private@1b765c70, author-permission)
// pBuffer, iAllocSize, iSize, pAllocator: GUESS(low); the names are those of reconstruction/bsshader/ShadowSceneNode.h
// IAllocatorFunctor, Allocate, Reallocate, Deallocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Element3aa130, Element4322e0, Object4322e0, value, object, a_value, a_object, a_arg: STANDIN GUESS(low); only the element sizes are known
// A, U, a_allocSize, a_allocator, a_copyCount, a_copyFrom, a_count, a_itemSize, a_newCount, a_oldCount, index, item: GUESS(low)
// QBuffer, QAllocSize and the forwarding bodies of BSTArrayAllocatorFunctor follow the matched reconstruction/bsshader/ShadowSceneNode.h.
// BSTArray::AddByAssignment: GUESS(low); our name for a variant of the sibling Add
// BSTArrayBase::InitialReserve: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray::BSTArray, BSTArray::begin, BSTArray::end, BSTArrayBase::BSTArrayBase, BSTArrayHeapAllocator::BSTArrayHeapAllocator, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::~BSTArrayBase, BSTArrayHeapAllocator::~BSTArrayHeapAllocator: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Adapted bodies: BSTArray::Add and BSTArray::AddByAssignment from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400b3df0.cpp:27 resembles BSTArrayAllocatorFunctor::Reallocate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_0_o2.cpp:407 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142750570.cpp:56 resembles BSTArray::end (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1425666f0.cpp:49 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include <new>

// The element count of an engine array and the growth step all arrays share.
class BSTArrayBase
{
public:
    // How the growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const = 0;
        virtual void Deallocate() const = 0;
        virtual ~IAllocatorFunctor() {}
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    bool InitialReserve(const IAllocatorFunctor& a_allocator, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce09f0
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);  // callee at 0xce0a20

    std::uint32_t iSize;  // 00
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();

    // The elements.
    void* QBuffer() { return pBuffer; }

    // How many elements fit.
    std::uint32_t QAllocSize() const { return iAllocSize; }

    void*         pBuffer;     // 00
    std::uint32_t iAllocSize;  // 08
};

// Forwards the growth step's calls to one allocator.
template <class A>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    BSTArrayAllocatorFunctor(A* a_allocator) :
        pAllocator(a_allocator)
    {
    }

    ~BSTArrayAllocatorFunctor() override {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override
    {
        return pAllocator->Allocate(a_count, a_itemSize);
    }

    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override
    {
        return pAllocator->Reallocate(a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_itemSize);
    }

    void Deallocate() const override { pAllocator->Deallocate(); }

    A* pAllocator;  // 08
};

template <class T, class A>
class BSTArray : public A, public BSTArrayBase
{
public:
    // Starts empty.
    BSTArray() {}

    // Asks for room for every element of a_rhs, then appends a copy of each.
    BSTArray(const BSTArray& a_rhs)
    {
        InitialReserve(BSTArrayAllocatorFunctor<A>(this), a_rhs.iSize, sizeof(T));
        for (const T& item : a_rhs) {
            Add<const T&>(item);
        }
    }

    // The first element, or nothing when the array is empty.
    const T* begin() const { return iSize ? static_cast<const T*>(A::pBuffer) : nullptr; }

    // One past the last element, or nothing when the array is empty.
    const T* end() const { return iSize ? static_cast<const T*>(A::pBuffer) + iSize : nullptr; }

    // Appends like Add, but assigns a_arg to the new slot; returns its index, or 0xFFFFFFFF when there is no room.
    template <class U>
    std::uint32_t AddByAssignment(U a_arg)
    {
        std::uint32_t index = BSTArrayBase::AddUninitialized(BSTArrayAllocatorFunctor<A>(this), A::QAllocSize(), sizeof(T));
        if (index != 0xFFFFFFFF) {
            static_cast<T*>(A::QBuffer())[index] = a_arg;
        }
        return index;
    }

    // Appends an element built from a_arg; returns its index, or 0xFFFFFFFF when there is no room.
    template <class U>
    std::uint32_t Add(U a_arg)
    {
        std::uint32_t index = BSTArrayBase::AddUninitialized(BSTArrayAllocatorFunctor<A>(this), A::QAllocSize(), sizeof(T));
        if (index != 0xFFFFFFFF) {
            T* item = static_cast<T*>(A::QBuffer()) + index;
            new (item) T(a_arg);
        }
        return index;
    }
};

// The elements of the two arrays.
struct Element3aa130
{
    explicit Element3aa130(std::uint32_t a_value) :
        value(a_value)
    {
    }

    std::uint32_t value;  // 00
};

class Object4322e0;

struct Element4322e0
{
    explicit Element4322e0(Object4322e0* a_object) :
        object(a_object)
    {
    }

    Object4322e0* object;  // 00
};
