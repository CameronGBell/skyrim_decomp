// Source exposure: mixed (CrashLogger PDB class name; pinned image listing; repo declarations with sibling names).
// Code origin: original reconstruction; BSTArray::Add and the allocator forwarding follow bscore/BSTArray_3aa130.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MessageHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: EXE_RTTI
// Add, AddUninitialized, QBuffer, QAllocSize: SIBLING(fo4-private@1b765c70, author-permission)
// pBuffer, iAllocSize, iSize, pAllocator: GUESS(low)
// IAllocatorFunctor, Allocate, Reallocate, Deallocate, T, a_value, a_count: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MessageHandlerBase, Find, Erase, RemoveAt, Move, entries, AddEntry, RemoveEntry, gPrimaryMessageHandler, gSecondaryMessageHandler, unk20, kNotFound: GUESS(low) STANDIN
// A, U, a_allocator, a_allocSize, a_arg, a_copyCount, a_copyFrom, a_data, a_entry, a_index, a_itemSize, a_newCount, a_oldCount, a_source, a_target: GUESS(low)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Adapted bodies: BSTArray::Add, from reconstruction/bscore/BSTArray_3aa130.h (author-permission); BSTArray::Find and BSTArray::Erase, from reconstruction/gamebryo/nimain/BSPortalGraph_fdacc0.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

// The index an array search returns when nothing matches.
constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

// The element count of an engine array and its shared growth and move steps.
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
        // Nothing to release.
        virtual ~IAllocatorFunctor() {}
    };

    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);  // callee at 0xce0a20
    void Move(void* a_data, std::uint32_t a_target, std::uint32_t a_source, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce0980

    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t iSize;  // 00
};

// The heap block of an engine array.
class BSTArrayHeapAllocator
{
public:
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    // The elements.
    void* QBuffer() { return pBuffer; }

    // The elements, for reading.
    const void* QBuffer() const { return pBuffer; }

    // How many elements fit.
    std::uint32_t QAllocSize() const { return iAllocSize; }

    void* pBuffer;             // 00
    std::uint32_t iAllocSize;  // 08
};

// Forwards the growth step's calls to one allocator.
template <class A>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    // Remembers the allocator to forward to.
    BSTArrayAllocatorFunctor(A* a_allocator) :
        pAllocator(a_allocator)
    {
    }

    // Nothing to release.
    ~BSTArrayAllocatorFunctor() override {}

    // Forwards the first allocation.
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override
    {
        return pAllocator->Allocate(a_count, a_itemSize);
    }

    // Forwards a reallocation.
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override
    {
        return pAllocator->Reallocate(a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_itemSize);
    }

    // Forwards the release.
    void Deallocate() const override { pAllocator->Deallocate(); }

    A* pAllocator;  // 08
};

template <class T, class A>
class BSTArray : public A, public BSTArrayBase
{
public:
    // Releases the block if the array has one.
    ~BSTArray()
    {
        if (A::pBuffer != nullptr) {
            A::Deallocate();
            iSize = 0;
        }
    }

    // Appends an element built from a_arg; returns its index, or kNotFound when there is no room.
    template <class U>
    std::uint32_t Add(U a_arg)
    {
        std::uint32_t index = BSTArrayBase::AddUninitialized(BSTArrayAllocatorFunctor<A>(this), A::QAllocSize(), sizeof(T));
        if (index != kNotFound) {
            T* item = static_cast<T*>(A::QBuffer()) + index;
            new (item) T(a_arg);
        }
        return index;
    }

    // The element at a position.
    const T& operator[](std::uint32_t a_index) const { return static_cast<const T*>(A::QBuffer())[a_index]; }

    // Returns the index of the first element equal to a_value, or kNotFound.
    template <class U>
    std::uint32_t Find(const U& a_value) const
    {
        std::uint32_t found = kNotFound;
        const std::uint32_t count = iSize;
        for (std::uint32_t i = 0; i < count && found == kNotFound; ++i) {
            if ((*this)[i] == a_value) {
                found = i;
            }
        }
        return found;
    }

    // Destroys a run of elements and fills the gap from the tail.
    void Erase(std::uint32_t a_index, std::uint32_t a_count)
    {
        const std::uint32_t remaining = iSize - a_index - a_count;
        const std::uint32_t moveCount = (remaining < a_count) ? remaining : a_count;

        for (std::uint32_t i = 0; i < a_count; ++i) {
            static_cast<T*>(A::pBuffer)[a_index + i].~T();
        }

        Move(A::pBuffer, a_index, iSize - moveCount, moveCount, sizeof(T));
        iSize -= a_count;
    }

    // Removes one element and closes the gap.
    void RemoveAt(std::uint32_t a_index)
    {
        void* const elements = A::pBuffer;
        if (iSize == 1) {
            if (elements != nullptr) {
                iSize = 0;
            }
        } else {
            Move(elements, a_index, a_index + 1, iSize - a_index - 1, sizeof(T));
            --iSize;
        }
    }
};
static_assert(sizeof(BSTArray<void*, BSTArrayHeapAllocator>) == 0x18, "BSTArray size");

// The polymorphic base of the handler.
class MessageHandlerBase
{
public:
    virtual ~MessageHandlerBase();
};

class MessageHandler : public MessageHandlerBase
{
public:
    ~MessageHandler() override;              // compared: 0xfdc970
    static void AddEntry(void* a_entry);     // compared: 0xfdca20
    static void RemoveEntry(void* a_entry);  // compared: 0xfdcae0

    BSTArray<void*, BSTArrayHeapAllocator> entries;  // 08
    std::uint64_t unk20;                             // 20
};
static_assert(offsetof(MessageHandler, entries) == 0x08, "MessageHandler::entries offset");

extern MessageHandler* gPrimaryMessageHandler;    // 0x332ded0
extern MessageHandler* gSecondaryMessageHandler;  // 0x3275140
