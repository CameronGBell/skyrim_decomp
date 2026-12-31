// Source exposure: mixed (the pinned image listing; community declarations from CommonLibSSE-NG through the adapted unmapped/support/AnimCallbackMgr9af850.h; bscore/BSSpinLockGuard_9c2260.h, bscore/BSStorage.h).
// Code origin: adapted from unmapped/support/AnimCallbackMgr9af850.h, which is MIT because of its CommonLibSSE-NG declarations; this unit carries the same licence line.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CallbackMgr9c1e60, Table9c1e60, SaveVisitor9c1e60, Save, Visit, GetSize, saved, storage, capacity, freeCount, unk00, lock, table, a_visitor, a_storage: GUESS(low) STANDIN
// BSSpinLock, BSSpinLockGuard, BSStorage: from the included headers, labelled there
// KindA9c1e60, KindB9c1e60, Kind, guard, status, unk14, visitor: GUESS(low) STANDIN
// BSStorageDefs, ErrorCode, kNone, WriteValue: from bscore/BSStorage.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSpinLockGuard_9c2260.h"
#include "../../bscore/BSStorage.h"

// guess: writes one registration after another; saved turns false when one fails.
struct SaveVisitor9c1e60
{
    bool       saved;    // 00
    BSStorage* storage;  // 08
};

// The two kinds of registration have tables of their own.
struct KindA9c1e60;
struct KindB9c1e60;

template <class Kind>
class Table9c1e60
{
public:
    // The number of registrations in the table.
    std::uint32_t GetSize() const { return capacity - freeCount; }

    void Visit(SaveVisitor9c1e60& a_visitor) const;  // callees at 0x9c2500 and 0x9cde70, declared only

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
};

// guess: keeps script callbacks that wait for an event.
template <class Kind>
class CallbackMgr9c1e60
{
public:
    bool Save(BSStorage& a_storage);

    std::uint8_t      unk00[0xC];  // 00
    BSSpinLock        lock;        // 0C
    std::uint8_t      unk14[0xC];  // 14
    Table9c1e60<Kind> table;       // 20
};
static_assert(offsetof(CallbackMgr9c1e60<KindA9c1e60>, lock) == 0xC, "CallbackMgr9c1e60::lock offset");
static_assert(offsetof(CallbackMgr9c1e60<KindA9c1e60>, table) == 0x20, "CallbackMgr9c1e60::table offset");

// Writes the number of registrations and then each of them, under the lock; returns whether all writes succeeded.
// 0x9c1e60 CallbackMgr9c1e60<KindA9c1e60>::Save
// 0x9cd610 CallbackMgr9c1e60<KindB9c1e60>::Save
template <class Kind>
bool CallbackMgr9c1e60<Kind>::Save(BSStorage& a_storage)
{
    BSSpinLockGuard guard(lock);

    const BSStorageDefs::ErrorCode status = a_storage.WriteValue<std::uint32_t>(table.GetSize());
    bool                           saved = status == BSStorageDefs::ErrorCode::kNone;
    if (status == BSStorageDefs::ErrorCode::kNone) {
        SaveVisitor9c1e60 visitor{ true, &a_storage };
        table.Visit(visitor);
        saved = visitor.saved;
    }
    return saved;
}
