// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below; the shape follows the matched 0x1669d0 (reconstruction/skyrim_shared/extradata/ExtraDataList_1669d0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDataList, BSExtraData: EXE_RTTI
// ExtraDataList::GetByType, ExtraDataList::Add, ExtraDataType, BSReadWriteLock, LockForWrite, UnlockForWrite, BSWriteLockGuard, _lock, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::Function163740, ExtraDataList::Function17fa30, ExtraRecord163740, ExtraRecord163740::ExtraRecord163740, ExtraRecord163740::target, TargetOf163740, kRecordType163740, kMemoryContext163740, list, writerOwner, readerCount, held, g_memoryManager369a810, g_memoryManagerState369ac98: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"

enum class ExtraDataType : std::uint32_t
{
};

class MemoryManager
{
public:
    void  EnsureInit(std::int32_t* state);
    void* Allocate(std::uint32_t size, std::uint32_t alignment, bool alignedBlock);
};

extern MemoryManager g_memoryManager369a810;
extern std::int32_t  g_memoryManagerState369ac98;

class BSExtraData
{
public:
    // Extra-data records live on the game heap. There is no class operator delete: a failed
    // constructor frees the block through the global sized operator delete.
    static void* operator new(std::size_t size)
    {
        if (g_memoryManagerState369ac98 != 2) {
            g_memoryManager369a810.EnsureInit(&g_memoryManagerState369ac98);
        }
        return g_memoryManager369a810.Allocate(static_cast<std::uint32_t>(size), 0, false);
    }

    virtual ~BSExtraData();

    // 08
    BSExtraData* next;
};

class TargetOf163740;

// The 0x18-byte record this function creates, retargets or removes; its constructor is out of line.
class ExtraRecord163740 : public BSExtraData
{
public:
    explicit ExtraRecord163740(TargetOf163740* newTarget);
    ~ExtraRecord163740() override;

    // 10
    TargetOf163740* target;
};
static_assert(sizeof(ExtraRecord163740) == 0x18, "the record is 0x18 bytes");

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
    explicit BSWriteLockGuard(BSReadWriteLock& owner) : held(&owner) { held->LockForWrite(); }
    ~BSWriteLockGuard()
    {
        if (held) {
            held->UnlockForWrite();
        }
    }

private:
    BSReadWriteLock* held;
};

// The record kind this function manages.
constexpr ExtraDataType kRecordType163740 = static_cast<ExtraDataType>(0xA3);
// The allocation context the list is edited under.
constexpr std::uint32_t kMemoryContext163740 = 0x61;

class ExtraDataList
{
public:
    void Function163740(TargetOf163740* newTarget);

    BSExtraData* GetByType(ExtraDataType type) const;
    BSExtraData* Add(BSExtraData* extra);
    void Function17fa30(BSExtraData* record, bool destroy);

    // 00
    std::uint64_t list[0x3];
    // 18
    mutable BSReadWriteLock _lock;
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "the lock follows the three list words");
