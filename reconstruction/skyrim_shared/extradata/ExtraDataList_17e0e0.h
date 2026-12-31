// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the sibling decompilation momusdigital/f4_decomp@ac7151ed).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_0_f4.cpp:522 resembles BSWriteLockGuard::BSWriteLockGuard (CC0-1.0); nothing was adapted from it
// ExtraDataList, BSExtraData: EXE_RTTI
// BSReadWriteLock, LockForWrite, UnlockForWrite, BSWriteLockGuard, _lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::Add, ExtraDataList::AddExtraDataUnsafe: CRASHLOGGER_PDB(59818@2026.10.24)
// list, writerOwner, readerCount, held, owner, record: GUESS(low)
// ExtraDataList::GetByType, a_type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::Function172460, ArrowModel, ArrowProjectile, a_model, a_projectile: GUESS(low) STANDIN
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared only
#pragma once

#include <cstddef>
#include <cstdint>

class BSExtraData;
template <class T> class NiPointer;
class ArrowModel;
class ArrowProjectile;

class BSReadWriteLock
{
public:
    void LockForWrite();
    void UnlockForWrite();

    // 00
    std::uint32_t writerOwner;
    // 04
    std::uint32_t readerCount;
};

class BSWriteLockGuard
{
public:
    explicit BSWriteLockGuard(BSReadWriteLock& owner) :
        held(&owner)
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
    BSReadWriteLock* held;
};

class ExtraDataList
{
public:
    // Links the record into the list under the list's write lock.
    BSExtraData* Add(BSExtraData* record);

    // Links the record into the list; the caller holds the lock.
    BSExtraData* AddExtraDataUnsafe(BSExtraData* record);

    // The record of one type, or null.
    BSExtraData* GetByType(std::uint32_t a_type) const;  // callee at 0x17e840

    // Puts an arrow into the list's attached-arrows record, which it makes first if there is none.
    void Function172460(const NiPointer<ArrowModel>& a_model, ArrowProjectile* a_projectile);  // compared: 0x172460

    // 00
    std::uint64_t list[0x3];
    // 18
    mutable BSReadWriteLock _lock;
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "the lock follows the three list words");
