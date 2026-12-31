// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, ExtraStartingPosition, ExtraDataList: EXE_RTTI
// BSExtraData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/extradata/BSExtraData.h
// ExtraDataList::GetExtraDataUnsafe, TESObjectREFR::sub_1402993E0, TESObjectREFR::SetPosition: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList, ExtraDataType, _extraData, _lock, BaseExtraList, TESObjectREFR::extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSReadWriteLock, LockForRead, UnlockForRead, BSReadLockGuard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FILE_POS_ROT, pos, rot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// ExtraStartingPosition, startPosition, location: CRASHLOGGER_PDB(59818@2026.10.24); layout fields
// TESObjectREFR::SetAngle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kStartingPositionType, unkNN: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../extradata/BSReadLockGuard_16e240.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../extradata/BSExtraData.h"

struct FILE_POS_ROT
{
    NiPoint3 pos;
    NiPoint3 rot;
};

enum class ExtraDataType
{
};

class BGSLocation;

class ExtraStartingPosition : public BSExtraData
{
public:
    // 10
    FILE_POS_ROT startPosition;
    // 28
    BGSLocation* location;
};
static_assert(offsetof(ExtraStartingPosition, startPosition) == 0x10, "startPosition offset");
static_assert(offsetof(ExtraStartingPosition, location) == 0x28, "location offset");

class ExtraDataList
{
public:
    BSExtraData* GetExtraDataUnsafe(ExtraDataType type) const;

    // 00
    std::uint64_t list[0x3];
    // 18
    mutable BSReadWriteLock _lock;
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "the lock follows the three list words");

class TESObjectREFR
{
public:
    // extra data type of a stored starting position
    static constexpr ExtraDataType kStartingPositionType = static_cast<ExtraDataType>(0xE);

    void sub_1402993E0();
    void SetAngle(const NiPoint3& a_angle);
    void SetPosition(const NiPoint3& a_pos);

    // 00
    std::uint8_t unk00[0x70];
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra list offset");
