// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; FO4 sibling sources, cited for a resemblance only and found by the origin check after drafting).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ExtraDataList, ExtraCellGrassData: EXE_RTTI
// BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/extradata/BSExtraData.h
// ExtraDataList::GetByType, ExtraDataType, kCellGrassData, _lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator, BSTArrayBase, BSTArray, data, capacity, size, grassHandles, addGrassTask, AddCellGrassTask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock, BSWriteLockGuard: from bscore/BSReadWriteLock.h, labelled there
// RemoveExtraDataByType, NiPointer: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::DropGrassTask1738f0, NiPointer::operator=, NiPointer::ptr, a_object, previous, remaining, list, kind, grass: GUESS(low)
// AddCellGrassTask::IncRefCount, AddCellGrassTask::DecRefCount, AddCellGrassTask::refCount: GUESS(low); as in the merged bsmain/AddCellGrassTask_19edb0.h
// Adapted bodies: none known. The origin check reports the small helpers cited below as similar to the sibling bodies named there; those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_3_o2.cpp:861 (NiPointer::operator= resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSReadWriteLock.h"
#include "BSExtraData.h"

// Extra data kinds; only the one used here.
enum class ExtraDataType : std::uint32_t
{
    kCellGrassData = 0xA7
};

struct BSTArrayHeapAllocator
{
    void*         data;
    std::uint32_t capacity;
};

struct BSTArrayBase
{
    std::uint32_t size;
};

struct BSTArray : BSTArrayHeapAllocator, BSTArrayBase
{
};
static_assert(0x18 == sizeof(BSTArray), "array of handles with its count");

// The task still adding grass to the cell; it counts its own references.
class AddCellGrassTask
{
public:
    virtual ~AddCellGrassTask();

    // Counts one more holder.
    void IncRefCount()
    {
        _InterlockedIncrement(&refCount);  // the count is shared between threads
    }

    // Gives one holder back and deletes the task when it was the last one.
    void DecRefCount()
    {
        const long remaining = _InterlockedDecrement(&refCount);  // the count is shared between threads
        if (remaining == 0) {
            delete this;
        }
    }

    // 08
    long refCount;
};

// A counted pointer to an object that several owners share.
template <class T>
class NiPointer
{
public:
    // Holds another object, or none, and gives the old one back.
    NiPointer& operator=(T* a_object)
    {
        if (a_object != ptr) {
            T* const previous = ptr;
            if (a_object) {
                a_object->IncRefCount();
            }
            ptr = a_object;
            if (previous) {
                previous->DecRefCount();
            }
        }
        return *this;
    }

private:
    T* ptr;  // 00
};

// The cell grass record: its grass handles and the task still adding grass.
class ExtraCellGrassData : public BSExtraData
{
public:
    // 10
    BSTArray                    grassHandles;
    // 28
    NiPointer<AddCellGrassTask> addGrassTask;
};
static_assert(0x28 == offsetof(ExtraCellGrassData, addGrassTask), "pending task follows the handles");

class ExtraDataList
{
public:
    // Lets go of the pending grass task; removes the record when it holds no grass handles.
    void DropGrassTask1738f0();

    BSExtraData* GetByType(ExtraDataType kind) const;
    void RemoveExtraDataByType(ExtraDataType kind);

    // 00
    std::uint64_t list[0x3];
    // 18
    mutable BSReadWriteLock _lock;
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "the lock follows the three list words");
