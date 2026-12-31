// Source exposure: mixed (the pinned image listing; type information of the image, sibling game-code names and bodies, 2013 map names, CrashLogger PDB names and community headers through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: SIBLING(fo4-private@1b765c70, author-permission); via bscore/AutoMemContext.h
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via bscore/MemoryManager.h
// Instance: SYMBOLS(fo4-pdb); via bscore/MemoryManager.h
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: EXE_RTTI; via bscore/BSTArray_ce0a20.h
// Add: SIBLING(fo4-private@1b765c70, author-permission); via bscore/BSTArray_ce0a20.h
// QSize: SYMBOLS(tesv-2013-map); via bscore/BSTArray_ce0a20.h
// operator[]: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); via bscore/BSTArray_ce0a20.h
// QItems, kNoIndex: GUESS(low); via bscore/BSTArray_ce0a20.h
// FreeFunction_1628a0, Function1628a0, Handle_1628a0, WriteLock_1628a0, WriteLockGuard_1628a0, Pair_1628a0, PairArray_1628a0, Extra_1628a0, ExtraList_1628a0, g_invalidHandle_3230774, LockForWrite, UnlockForWrite, FindKey, GetExtra_17e840, AddExtra_17e0e0, nativeHandle, owner, count, lock, key00, value04, vftable00, next08, entries10, head00, presence08, reserved10, lock18, a_self, a_key, a_value, a_size, a_lock, a_type, a_extra, a_other: GUESS(low) STANDIN
#pragma once

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

struct Handle_1628a0
{
    bool operator==(const Handle_1628a0& a_other) const { return nativeHandle == a_other.nativeHandle; }

    std::uint32_t nativeHandle;  // 00
};
static_assert(sizeof(Handle_1628a0) == 0x04, "Handle_1628a0 size");

extern Handle_1628a0 g_invalidHandle_3230774;  // 0x3230774

struct WriteLock_1628a0
{
    void LockForWrite();    // compared callee: 0xce32d0
    void UnlockForWrite();  // compared callee: 0xce3520

    std::uint32_t owner;  // 00
    std::uint32_t count;  // 04
};
static_assert(sizeof(WriteLock_1628a0) == 0x08, "WriteLock_1628a0 size");

struct WriteLockGuard_1628a0
{
    // Acquires the write lock on entry.
    explicit WriteLockGuard_1628a0(WriteLock_1628a0* a_lock) : lock(a_lock)
    {
        lock->LockForWrite();
    }

    // Releases the write lock on scope exit.
    ~WriteLockGuard_1628a0()
    {
        if (lock != nullptr) {
            lock->UnlockForWrite();
        }
    }

    WriteLock_1628a0* lock;  // 00
};

struct Pair_1628a0
{
    Pair_1628a0(const Handle_1628a0& a_key, float a_value) : key00(a_key), value04(a_value) {}
    Pair_1628a0(const Pair_1628a0& a_other) : key00(a_other.key00), value04(a_other.value04) {}

    Handle_1628a0 key00;    // 00
    float         value04;  // 04
};
static_assert(sizeof(Pair_1628a0) == 0x08, "Pair_1628a0 size");
static_assert(offsetof(Pair_1628a0, value04) == 0x04, "Pair_1628a0::value04 offset");

struct PairArray_1628a0 : BSTArray<Pair_1628a0, BSTArrayHeapAllocator>
{
    // Finds the index of the first entry with the given handle, or kNoIndex.
    std::uint32_t FindKey(const Handle_1628a0& a_key) const
    {
        std::uint32_t       found = BSTArrayBase::kNoIndex;
        const std::uint32_t size = QSize();
        for (std::uint32_t i = 0u; i < size && found == BSTArrayBase::kNoIndex; ++i) {
            if (QItems()[i].key00 == a_key) {
                found = i;
            }
        }
        return found;
    }
};

struct Extra_1628a0
{
    Extra_1628a0();  // compared callee: 0x17b260

    // Allocates an extra-data node from the global memory manager.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    void*            vftable00;  // 00
    Extra_1628a0*    next08;     // 08
    PairArray_1628a0 entries10;  // 10
};
static_assert(sizeof(Extra_1628a0) == 0x28, "Extra_1628a0 size");
static_assert(offsetof(Extra_1628a0, entries10) == 0x10, "Extra_1628a0::entries10 offset");

struct ExtraList_1628a0
{
    Extra_1628a0* GetExtra_17e840(std::uint32_t a_type);   // compared callee: 0x17e840
    void          AddExtra_17e0e0(Extra_1628a0* a_extra);  // compared callee: 0x17e0e0

    Extra_1628a0*    head00;      // 00
    void*            presence08;  // 08
    std::uint64_t    reserved10;  // 10
    WriteLock_1628a0 lock18;      // 18
};
static_assert(offsetof(ExtraList_1628a0, lock18) == 0x18, "ExtraList_1628a0::lock18 offset");

void Function1628a0(ExtraList_1628a0* a_self, const Handle_1628a0& a_key, float a_value);
