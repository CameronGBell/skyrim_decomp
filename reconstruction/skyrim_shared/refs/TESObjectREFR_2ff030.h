// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESBoundObject, ExtraDataList, ExtraUsedMarkers: EXE_RTTI
// BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/extradata/BSExtraData.h
// ExtraDataList::GetExtraDataUnsafe: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::GetByType, ExtraDataType, kUsedMarkers, TESObjectREFR::data, ::extraList, OBJ_REFR::objectReference, TESForm::formType, _lock, BSReadWriteLock, LockForRead, UnlockForRead, BSReadLockGuard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/OBJ_REFR_2e1810.h
// TESObjectREFR::Function2ff030, ExtraUsedMarkers::Function181f20, ExtraRecord7e, ExtraRecord7e::Function1821a0, kRecord7eType, kFurnitureFormType, markerIndex, skipRecord7e, usedMarkers, record7e, inUse, held, writerOwner, readerCount, list, unkNN: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../extradata/BSReadLockGuard_16e240.h"
#include "../extradata/BSExtraData.h"
#include "OBJ_REFR_2e1810.h"

enum class ExtraDataType
{
    kUsedMarkers = 0x12
};

// Extra data type 0x7E; its community enumerator name was not looked up.
constexpr ExtraDataType kRecord7eType = static_cast<ExtraDataType>(0x7E);

class ExtraUsedMarkers : public BSExtraData
{
public:
    bool Function181f20(std::uint32_t markerIndex);
};

// The record kept under extra data type 0x7E; its class is not identified.
class ExtraRecord7e : public BSExtraData
{
public:
    bool Function1821a0(std::uint32_t markerIndex);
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

class TESBoundObject
{
public:
    std::uint8_t unk00[0x1A];
    // 1A
    std::uint8_t formType;
};

class TESObjectREFR
{
public:
    enum : std::uint8_t
    {
        kFurnitureFormType = 0x28
    };

    bool Function2ff030(std::uint32_t markerIndex, bool skipRecord7e);

    std::uint8_t unk00[0x40];
    // 40
    OBJ_REFR data;
    std::uint8_t unk60[0x10];
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra list offset");
