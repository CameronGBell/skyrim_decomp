// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ExtraDataList, BSExtraData: EXE_RTTI
// _lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// BSWriteLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// ExtraDataList::RemoveExtraDataUnsafe: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::RemoveExtra17fa30, list, record, destroy: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSReadWriteLock.h"

class BSExtraData;

class ExtraDataList
{
public:
    // Unlinks the given record under the list's write lock.
    void RemoveExtra17fa30(BSExtraData* record, bool destroy);

    // Unlinks the record from the list; the caller holds the lock.
    void RemoveExtraDataUnsafe(BSExtraData* record, bool destroy);

    // 00
    std::uint64_t list[0x3];
    // 18
    mutable BSReadWriteLock _lock;
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "the lock follows the three list words");
