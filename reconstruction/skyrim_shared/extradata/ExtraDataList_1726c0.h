// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x172580 (reconstruction/skyrim_shared/extradata/ExtraDataList_172580.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraFlags: EXE_RTTI
// SetExtraFlags: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraFlags::flags, kFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraFlags::ExtraFlags, a_flags, a_set: GUESS(low)
// ExtraDataList_1726c0: GUESS(low) STANDIN; a view of the merged ExtraDataList
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataList_1693e0.h"

// The kind the list files this record under.
constexpr ExtraDataType kFlags = static_cast<ExtraDataType>(0xA0);

// Switches of a reference, one bit each. The merged ExtraDataList_172810.h has this layout on a base without the heap operator.
class ExtraFlags : public BSExtraData
{
public:
    ExtraFlags() : flags(0) {}
    ~ExtraFlags() override;

    std::uint32_t flags;  // 10
};
static_assert(sizeof(ExtraFlags) == 0x18, "ExtraFlags size");
static_assert(offsetof(ExtraFlags, flags) == 0x10, "flags offset");

// The extra data list of a reference or cell; the merged ExtraDataList does not declare this function.
class ExtraDataList_1726c0 : public ExtraDataList
{
public:
    void SetExtraFlags(std::uint32_t a_flags, bool a_set);  // compared: 0x1726c0
};
