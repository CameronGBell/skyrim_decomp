// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x163a10 (reconstruction/leaves/ExtraDataListSetters_02.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraDistantData: EXE_RTTI
// ExtraDistantData::ExtraDistantData, ExtraDistantData::landNormal, kDistantData, TESObjectLAND: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
// Function162550, ExtraDistantData::Function182950, a_land, a_position: GUESS(low)
// RemoveExtraData_17fa30: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList_162550: GUESS(low) STANDIN; a view of the merged ExtraDataList
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataList_1693e0.h"
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

// The kind the list files this record under.
constexpr ExtraDataType kDistantData = static_cast<ExtraDataType>(0x13);

class TESObjectLAND;

// The slope of the land under a distant object. The merged ExtraDistantData_182920.h has this layout on a base without the heap operator.
class ExtraDistantData : public BSExtraData
{
public:
    ExtraDistantData();  // callee at 0x182920
    ~ExtraDistantData() override;

    // callee at 0x182950: reads the normal of the loaded land at the position
    void Function182950(TESObjectLAND* a_land, const NiPoint3* a_position);

    NiPoint3 landNormal;  // 10
};
static_assert(sizeof(ExtraDistantData) == 0x20, "ExtraDistantData size");
static_assert(offsetof(ExtraDistantData, landNormal) == 0x10, "landNormal offset");

// The extra data list of a reference or cell; the merged ExtraDataList does not declare this function.
class ExtraDataList_162550 : public ExtraDataList
{
public:
    void Function162550(TESObjectLAND* a_land, const NiPoint3* a_position);  // compared: 0x162550

    // callee at 0x17fa30: unlinks the record and frees it on request
    void RemoveExtraData_17fa30(BSExtraData* a_extra, bool a_destroy);
};
