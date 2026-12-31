// Source exposure: mixed (the pinned image listing; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ExtraDataList: EXE_RTTI
// BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/extradata/BSExtraData.h
// ExtraDataList::GetByType, ExtraDataType, BSReadWriteLock, LockForRead, UnlockForRead, BSReadLockGuard, _lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::Permits16e240, Record16e240, Record16e240::Permits1861f0, Query16e240, list, writerOwner, readerCount, held, owner, kind, query, record, allowed: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "BSReadLockGuard_16e240.h"
#include "BSExtraData.h"

// Extra data kinds; the enumerator names are not needed here.
enum class ExtraDataType
{
};

// What the 0x84 record is asked about; its type is not established.
struct Query16e240;

// The record of kind 0x84; only its test is used here.
class Record16e240 : public BSExtraData
{
public:
    bool Permits1861f0(Query16e240* query);
};

class ExtraDataList
{
public:
    // True when the list has no 0x84 record or that record permits the query.
    bool Permits16e240(Query16e240* query) const;

    BSExtraData* GetByType(ExtraDataType kind) const;

    // 00
    std::uint64_t list[0x3];
    // 18
    mutable BSReadWriteLock _lock;
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "the lock follows the three list words");
