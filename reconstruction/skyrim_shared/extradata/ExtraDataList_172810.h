// Source exposure: mixed (the pinned image listing; community declarations; sibling source f4_decomp, cited for a resemblance only).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// ExtraDataList, ExtraFlags: EXE_RTTI
// BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/extradata/BSExtraData.h
// ExtraDataList::GetByType, ExtraDataList::HasType, ExtraDataType, BSReadWriteLock, LockForRead, UnlockForRead, BSReadLockGuard, _lock, PresenceBitfield, HasType, bits: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::TestFlags172810, recordKind, head, unk08, presence, writerOwner, readerCount, held, owner, kind, mask, flagWord, flagRecord, present, anySet: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140080000_a_f4.cpp:282 resembles PresenceBitfield::HasType (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include "BSReadLockGuard_16e240.h"
#include "BSExtraData.h"

// Extra data kinds; the enumerator names are not needed here.
enum class ExtraDataType : std::uint32_t
{
};

// The flags record: one word of switches.
class ExtraFlags : public BSExtraData
{
public:
    // the kind the list files this record under (its type getter returns it)
    static constexpr ExtraDataType recordKind = static_cast<ExtraDataType>(0xA0);

    // 10
    std::uint32_t flagWord;
};
static_assert(0x10 == offsetof(ExtraFlags, flagWord), "switch word of the flags record");

// One bit per extra data kind, set while the list holds a record of it.
class PresenceBitfield
{
public:
    bool HasType(std::uint32_t kind) const
    {
        return ((bits[kind >> 3] >> (kind & 7)) & 1) != 0;
    }

    // 00
    std::uint8_t bits[0x18];
};

class ExtraDataList
{
public:
    // True when the flags record exists and shares a set bit with the mask.
    bool TestFlags172810(std::uint32_t mask) const;

    BSExtraData* GetByType(ExtraDataType kind) const;

    bool HasType(ExtraDataType kind) const
    {
        BSReadLockGuard guard(_lock);
        bool present = false;
        if (presence) {
            present = presence->HasType(static_cast<std::uint32_t>(kind));
        }
        return present;
    }

    // 00
    BSExtraData*      head;
    // 08
    std::uint64_t     unk08;
    // 10
    PresenceBitfield* presence;
    // 18
    mutable BSReadWriteLock _lock;
};
static_assert(offsetof(ExtraDataList, presence) == 0x10, "presence bits pointer");
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "the lock follows the presence pointer");
