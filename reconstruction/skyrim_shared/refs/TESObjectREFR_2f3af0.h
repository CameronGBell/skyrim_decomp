// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESObjectREFR::extraList, ExtraDataList, ExtraStartingPosition, FILE_POS_ROT, ExtraDataType::kStartingPosition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/extradata/BSExtraData.h
// NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// ExtraDataList::GetExtraDataUnsafe: CRASHLOGGER_PDB(59818@2026.10.24)
// BSReadWriteLock, BSReadLockGuard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESObjectREFR::Function2f3af0, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../extradata/BSExtraData.h"

enum class ExtraDataType : std::uint32_t
{
    kStartingPosition = 0x0E
};

struct FILE_POS_ROT
{
    NiPoint3 pos;
    NiPoint3 rot;
};

// The record kept under extra data type 0x0E.
class ExtraStartingPosition : public BSExtraData
{
public:
    // 10
    FILE_POS_ROT startPosition;
};

class ExtraDataList
{
public:
    BSExtraData* GetExtraDataUnsafe(ExtraDataType type) const;

    // The record of the given type, found under the list's read lock.
    BSExtraData* GetByType(ExtraDataType type) const
    {
        BSReadLockGuard guard(_lock);
        return GetExtraDataUnsafe(type);
    }

    // 00
    std::uint64_t list[0x3];
    // 18
    mutable BSReadWriteLock _lock;
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "the lock follows the three list words");

class TESObjectREFR
{
public:
    // Copies the recorded starting position into a_out; a reference that carries no
    // starting-position record leaves the output untouched.
    void Function2f3af0(NiPoint3* a_out) const;

    std::uint8_t unk00[0x70];
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra list offset");
