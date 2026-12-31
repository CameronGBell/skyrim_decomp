// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names and layouts; merged units named below; through the shared headers, the sources they name; Fallout 4 sibling (f4_decomp) bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; the record, lock and handle stand-ins follow the merged skyrim_shared/extradata/ExtraDataList_163610.h and ExtraActivateRef_182e10.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_0_f4.cpp:522 holds the same helper as BSWriteLockGuard::BSWriteLockGuard (found by the origin check of the merged ExtraDataList_163610.h; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14058b160.cpp:10 resembles HeapAllocate (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140080000_e_o2.cpp:422 resembles REF_ACTIVATE_DATA::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140080000_0_f4.cpp:415 resembles BSExtraData::operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ExtraActivateRef, BSExtraData: EXE_RTTI
// ExtraActivateRef::parents, ExtraActivateRef::activateFlags, BSExtraData::next, RE::ObjectRefHandle, TESObjectREFR::CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList, ExtraDataList::GetByType, ExtraDataList::Add, ExtraDataType, ExtraDataType::kActivateRef, _lock, a_type, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock, LockForWrite, UnlockForWrite, BSWriteLockGuard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RE::REF_ACTIVATE_DATA, REF_ACTIVATE_DATA::activateRef, REF_ACTIVATE_DATA::activateDelay: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandle::handle, g_invalidHandle219e55c: GUESS(low); spelled as the merged skyrim_shared/extradata/ExtraActivateRef_182e10.h has them
// ExtraDataList::Function1682c0, ExtraActivateRef::Function182fb0, HeapAllocate, list, writerOwner, readerCount, held, a_parent, a_extra, a_owner: GUESS(low)
// MemoryManager, BSSimpleList, AutoMemContext: from bscore/MemoryManager.h, bscore/BSSimpleList.h and bscore/AutoMemContext.h, labelled there
// Adapted bodies: ObjectRefHandle::ObjectRefHandle from the merged skyrim_shared/extradata/ExtraActivateRef_182e10.h; BSWriteLockGuard and the extra-data stand-ins from the merged skyrim_shared/extradata/ExtraDataList_163610.h (this project); BSSimpleList::AddHead is the shared template, used as it is
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSSimpleList.h"
#include "../../bscore/MemoryManager.h"

enum class ExtraDataType
{
    kActivateRef = 0x52
};

// Allocates a block of the given size from the game heap.
inline void* HeapAllocate(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

// The handle of a placed object; it starts as the shared empty handle.
class ObjectRefHandle
{
public:
    // NOTE: original sets the handle to zero and then overwrites it at once.
    ObjectRefHandle() : handle(0) { handle = g_invalidHandle219e55c; }

    std::uint32_t handle;  // 00
};
static_assert(sizeof(ObjectRefHandle) == 0x4, "one handle word");

class TESObjectREFR
{
public:
    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0
};

// A reference that activates its owner, and after how long.
struct REF_ACTIVATE_DATA
{
    static void* operator new(std::size_t a_size) throw() { return HeapAllocate(a_size); }

    REF_ACTIVATE_DATA() : activateRef(), activateDelay(0.0f) {}

    ObjectRefHandle activateRef;    // 00
    float           activateDelay;  // 04
};
static_assert(sizeof(REF_ACTIVATE_DATA) == 0x8, "a handle and a delay");

class BSExtraData
{
public:
    static void* operator new(std::size_t a_size) throw() { return HeapAllocate(a_size); }

    BSExtraData() : next(nullptr) {}
    virtual ~BSExtraData();  // 00

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "the list link follows the table pointer");

// The references that activate an object.
class ExtraActivateRef : public BSExtraData
{
public:
    ExtraActivateRef() : parents(), activateFlags(0) {}
    ~ExtraActivateRef() override;

    REF_ACTIVATE_DATA* Function182fb0(TESObjectREFR* a_parent);  // callee at 0x182fb0; the entry of a parent, if any

    BSSimpleList<REF_ACTIVATE_DATA*> parents;  // 10
    std::uint8_t    activateFlags;  // 20
};
static_assert(sizeof(ExtraActivateRef) == 0x28, "ExtraActivateRef size");
static_assert(offsetof(ExtraActivateRef, activateFlags) == 0x20, "activateFlags offset");

class BSReadWriteLock
{
public:
    void LockForWrite();    // callee at 0xce32d0
    void UnlockForWrite();  // callee at 0xce3520

    std::uint32_t writerOwner;  // 00
    std::uint32_t readerCount;  // 04
};
static_assert(sizeof(BSReadWriteLock) == 0x8, "an owner and a count");

class BSWriteLockGuard
{
public:
    explicit BSWriteLockGuard(BSReadWriteLock& a_owner) : held(&a_owner)
    {
        held->LockForWrite();
    }
    ~BSWriteLockGuard()
    {
        if (held) {
            held->UnlockForWrite();
        }
    }

private:
    BSReadWriteLock* held;  // 00
};

class ExtraDataList
{
public:
    // Adds the reference as a parent that activates the owner of the list, unless it is one already.
    void Function1682c0(TESObjectREFR* a_parent);

    BSExtraData* GetByType(ExtraDataType a_type) const;  // callee at 0x17e840
    BSExtraData* Add(BSExtraData* a_extra);              // callee at 0x17e0e0

    std::uint64_t list[0x3];        // 00
    mutable BSReadWriteLock _lock;  // 18
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "the lock follows the three list words");
