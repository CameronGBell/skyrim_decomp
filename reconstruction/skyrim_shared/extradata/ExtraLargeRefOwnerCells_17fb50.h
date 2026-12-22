// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraLargeRefOwnerCells, TESForm: EXE_RTTI
// ownerCells, BSSpinLock, BSSpinLock::Lock, BSSpinLock::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RemoveElements: CRASHLOGGER_PDB(59818@2026.10.24); the PDB places it on BSTArray
// OwnerCellCount, OwnerCellArray, OwnerCellStorage: STANDIN GUESS(low); partial views of the engine array
// ExtraLargeRefOwnerCells::RemoveCell17fb50, Find, Data, data, capacity, unk0C, size, count, BSSpinLockGuard, lock, g_ownerCellLock219e580, vtable, next, a_data, a_first, a_from, a_moved, a_cell, index, after, moved, i, total: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../leaves/EhBSTArrayPushRef.h"
#include "../../bscore/ZeroOverheadHeap.h"

class TESForm;

// The lock every owner cell list is changed under.
extern BSSpinLock g_ownerCellLock219e580;

// Holds the spin lock for the length of a scope.
class BSSpinLockGuard
{
public:
    explicit BSSpinLockGuard(BSSpinLock& a_lock) : lock(&a_lock) { lock->Lock(); }
    ~BSSpinLockGuard() { lock->Unlock(); }

private:
    BSSpinLock* lock;
};

// The element count of the list and the shared removal helper.
struct OwnerCellCount : EhArrayBase
{
    void RemoveElements(void* a_data, std::uint32_t a_first, std::uint32_t a_from, std::uint32_t a_moved, std::uint32_t a_stride);
};

// The heap block of the list.
struct OwnerCellStorage
{
    TESForm** Data() const { return data; }

    TESForm**     data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

// The list of owner cells.
struct OwnerCellArray : OwnerCellStorage, OwnerCellCount
{
    // The index of the first element equal to a_cell, or -1.
    std::uint32_t Find(const TESForm* a_cell) const
    {
        std::uint32_t index = static_cast<std::uint32_t>(-1);
        const std::uint32_t total = size;
        for (std::uint32_t i = 0; i < total && index == static_cast<std::uint32_t>(-1); ++i) {
            index = Data()[i] != a_cell ? static_cast<std::uint32_t>(-1) : i;
        }
        return index;
    }
};

// The cells that own a large reference.
class ExtraLargeRefOwnerCells
{
public:
    void RemoveCell17fb50(TESForm* a_cell);  // compared: 0x17fb50

    void*          vtable;      // 00
    void*          next;        // 08
    OwnerCellArray ownerCells;  // 10
};
static_assert(offsetof(ExtraLargeRefOwnerCells, ownerCells) == 0x10, "ownerCells offset");
