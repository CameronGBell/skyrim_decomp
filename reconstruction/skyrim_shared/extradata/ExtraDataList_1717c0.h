// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x1622d0 (reconstruction/skyrim_shared/extradata/ExtraDataList_1622d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraGuardedRefData: EXE_RTTI
// ExtraGuardedRefData::ExtraGuardedRefData: CRASHLOGGER_PDB(59818@2026.10.24); ExtraGuardedRefData::ctor
// ExtraGuardedRefData::GuardInfo, ExtraGuardedRefData::guards, GuardInfo::guard, GuardInfo::unk4, GuardInfo::unk8, kGuardedRefData, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function1717c0, ExtraGuardedRefData::Function1866b0, a_guard, a_value, a_flag: GUESS(low)
// ExtraDataList_1717c0: GUESS(low) STANDIN; a view of the merged ExtraDataList
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataList_1693e0.h"
#include "../../bscore/BSTArray.h"

// The kind the list files this record under.
constexpr ExtraDataType kGuardedRefData = static_cast<ExtraDataType>(0x78);

class TESForm;

// The forms that guard a reference. The merged ExtraGuardedRefData_1868f0.h has this layout on a base without the heap operator.
class ExtraGuardedRefData : public BSExtraData
{
public:
    // One guard with a number and a flag byte.
    struct GuardInfo
    {
        std::uint32_t guard;  // 0
        std::uint32_t unk4;   // 4
        std::uint32_t unk8;   // 8
    };

    ExtraGuardedRefData();  // callee at 0x17b320
    ~ExtraGuardedRefData() override;

    // callee at 0x1866b0: sets the entry of the guard, adding one when the array has none
    void Function1866b0(TESForm* a_guard, std::uint32_t a_value, bool a_flag);

    BSTArray<GuardInfo> guards;  // 10
};
static_assert(sizeof(ExtraGuardedRefData) == 0x28, "ExtraGuardedRefData size");

// The extra data list of a reference or cell; the merged ExtraDataList does not declare this function.
class ExtraDataList_1717c0 : public ExtraDataList
{
public:
    void Function1717c0(TESForm* a_guard, std::uint32_t a_value, bool a_flag);  // compared: 0x1717c0
};
