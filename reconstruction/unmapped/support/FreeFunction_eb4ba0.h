// Source exposure: mixed (community headers and CrashLogger PDB names through MemoryManager.h; sibling/community names via FileFinder_eb3e80.h and Archive_eb4ba0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; BSTArray growth functor follows BSTArray_3aa130.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Archive_eb4ba0, ArchiveArray_eb4ba0, AllocatorFunctor_eb4ba0, FileFinder_eb4ba0, NiPointer_eb4ba0, g_fileFinder33016a0, g_archiveArray33016c8, AllocArchiveArray_10b9f0, Functioneb4ba0: GUESS(low) STANDIN
// MemoryManager, g_flag20ce981, Functioneb3a20: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

#include "../../bscore/MemoryManager.h"
#include "../../bssystem/FileFinder_eb3e80.h"
#include "FreeFunction_eb3a20.h"

extern "C" __declspec(dllimport) int __cdecl strcpy_s(char* a_dst, std::size_t a_dstSize, const char* a_src);

// Partial view of Archive matching the offsets and constructor/destructor used here.
class Archive_eb4ba0
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    Archive_eb4ba0(const char* a_path, std::uint32_t a_bufferSize, bool a_unk3, bool a_retain);  // callee at 0xeb74b0
    virtual ~Archive_eb4ba0();  // 00

    void IncRefCount()
    {
        // atomic increment of the archive reference count
        _InterlockedIncrement(&refCount);
    }

    std::uint8_t unk08[0x3C];       // 08
    bool isGood;                    // 44
    std::uint8_t unk45[0x143];      // 45
    // volatile: atomic reference count modified via _InterlockedIncrement
    volatile long refCount;         // 188
    std::uint8_t unk18C[0x24];      // 18C
    std::uint16_t archiveType;      // 1B0
    std::uint8_t unk1B2[0x56];      // 1B2
    std::uint8_t statusFlags;       // 208
    std::uint8_t unk209[0x27];      // 209
};
static_assert(sizeof(Archive_eb4ba0) == 0x230, "Archive_eb4ba0 size");
static_assert(offsetof(Archive_eb4ba0, isGood) == 0x44, "isGood offset");
static_assert(offsetof(Archive_eb4ba0, refCount) == 0x188, "refCount offset");
static_assert(offsetof(Archive_eb4ba0, archiveType) == 0x1B0, "archiveType offset");
static_assert(offsetof(Archive_eb4ba0, statusFlags) == 0x208, "statusFlags offset");

// Intrusive pointer for Archive_eb4ba0.
struct NiPointer_eb4ba0
{
    explicit NiPointer_eb4ba0(Archive_eb4ba0* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            ptr->IncRefCount();
        }
    }

    Archive_eb4ba0* ptr;  // 00
};

// Allocator functor interface matching BSTArrayBase::IAllocatorFunctor (vtable 0x17e16e8).
class IAllocatorFunctor_eb4ba0
{
public:
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
    virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const = 0;
    virtual void Deallocate() const = 0;
    virtual ~IAllocatorFunctor_eb4ba0() {}
};

// Engine array heap allocator base.
class BSTArrayHeapAllocator_eb4ba0
{
public:
    BSTArrayHeapAllocator_eb4ba0();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator_eb4ba0();  // callee at 0xce0f30

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();

    void* data;              // 00
    std::uint32_t capacity;  // 08
};

// Engine array element count base.
class BSTArrayBase_eb4ba0
{
public:
    BSTArrayBase_eb4ba0();   // callee at 0xce0970
    ~BSTArrayBase_eb4ba0();  // callee at 0xce0ca0

    std::uint32_t AddUninitialized(const IAllocatorFunctor_eb4ba0& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);  // callee at 0xce0a20

    std::uint32_t size;  // 00
};

// Forwards growth operations to BSTArrayHeapAllocator_eb4ba0.
struct AllocatorFunctor_eb4ba0 : public IAllocatorFunctor_eb4ba0
{
    explicit AllocatorFunctor_eb4ba0(BSTArrayHeapAllocator_eb4ba0* a_allocator) : allocator(a_allocator) {}

    ~AllocatorFunctor_eb4ba0() override {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override
    {
        return allocator->Allocate(a_count, a_itemSize);
    }

    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize) const override
    {
        return allocator->Reallocate(a_newCount, a_oldCount, a_copyFrom, a_copyCount, a_itemSize);
    }

    void Deallocate() const override
    {
        allocator->Deallocate();
    }

    BSTArrayHeapAllocator_eb4ba0* allocator;  // 08
};

void* AllocArchiveArray_10b9f0(std::size_t a_size);  // callee at 0x10b9f0

// Global array of loaded archives.
class ArchiveArray_eb4ba0 : public BSTArrayHeapAllocator_eb4ba0, public BSTArrayBase_eb4ba0
{
public:
    static void* operator new(std::size_t a_size)
    {
        return AllocArchiveArray_10b9f0(a_size);
    }

    std::uint32_t Add(Archive_eb4ba0* a_archive)
    {
        const std::uint32_t index = AddUninitialized(AllocatorFunctor_eb4ba0(this), capacity, sizeof(NiPointer_eb4ba0));
        if (index != 0xFFFFFFFFu) {
            NiPointer_eb4ba0* slot = static_cast<NiPointer_eb4ba0*>(data) + index;
            ::new (slot) NiPointer_eb4ba0(a_archive);
        }
        return index;
    }
};
static_assert(sizeof(ArchiveArray_eb4ba0) == 0x18, "ArchiveArray_eb4ba0 size");

extern void* g_fileFinder33016a0;               // rva: 0x33016a0
extern ArchiveArray_eb4ba0* g_archiveArray33016c8;  // rva: 0x33016c8

// Resolves and opens an archive, validates it, and registers it in the global archive list.
Archive_eb4ba0* Functioneb4ba0(const char* a_archiveName, std::uint16_t a_archiveType, bool a_retain);  // compared: 0xeb4ba0
