// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x1622d0 (reconstruction/skyrim_shared/extradata/ExtraDataList_1622d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDistantData: EXE_RTTI
// ExtraDistantData::landNormal, kDistantData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// ExtraDistantData::ExtraDistantData: CRASHLOGGER_PDB(59818@2026.10.24)
// Function162440, a_landNormal: GUESS(low)
// ExtraDataList_162440: GUESS(low) STANDIN; a view of the merged ExtraDataList
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataList_1693e0.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

// The kind the list files this record under.
constexpr ExtraDataType kDistantData = static_cast<ExtraDataType>(0x13);

// The land normal kept for distant display.
class ExtraDistantData : public BSExtraData
{
public:
    ExtraDistantData();
    ~ExtraDistantData() override;

    NiPoint3 landNormal;  // 10
};
static_assert(sizeof(ExtraDistantData) == 0x20, "ExtraDistantData size");

// The extra data list of a reference; the merged ExtraDataList does not declare this function.
class ExtraDataList_162440 : public ExtraDataList
{
public:
    void Function162440(const NiPoint3& a_landNormal);  // compared: 0x162440
};
