// Source exposure: mixed (the pinned image listing; community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ExtraDataList: EXE_RTTI
// BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/extradata/BSExtraData.h
// ExtraDataList::GetByType, ExtraDataType, _lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// BSWriteLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSReadWriteLock.h
// ExtraDataList::ClearFlags170ad0, ExtraDataList::StoreFlags170980, FlagRecord170ad0, FlagRecord170ad0::bits, list, kind, bits, current, record, kDefaultBits: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSReadWriteLock.h"
#include "BSExtraData.h"

// Extra data kinds; the enumerator names are not needed here.
enum class ExtraDataType
{
};

// The record of kind 0xD; only its flag byte is used here.
class FlagRecord170ad0 : public BSExtraData
{
public:
    // 0x10
    std::uint8_t bits;
};

class ExtraDataList
{
public:
    // the flag byte a list without the record reports
    static constexpr std::uint32_t kDefaultBits = 1;

    // Clears the given bits in the flag byte of the 0xD record.
    void ClearFlags170ad0(std::uint32_t bits);

    BSExtraData* GetByType(ExtraDataType kind) const;
    // Writes the flag byte of the 0xD record; the caller holds the lock.
    void StoreFlags170980(std::uint32_t bits);

    // 00
    std::uint64_t list[0x3];
    // 18
    mutable BSReadWriteLock _lock;
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "the lock follows the three list words");
