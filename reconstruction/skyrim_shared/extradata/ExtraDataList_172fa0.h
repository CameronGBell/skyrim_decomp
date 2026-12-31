// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x1622d0 (reconstruction/skyrim_shared/extradata/ExtraDataList_1622d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraPromotedRef: EXE_RTTI
// ExtraPromotedRef::ExtraPromotedRef: CRASHLOGGER_PDB(59818@2026.10.24); ExtraPromotedRef::ctor
// ExtraPromotedRef::promotedRefOwners, kPromotedRef, TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function172fa0, ExtraPromotedRef::AddOwner_188e00, a_owner: GUESS(low)
// ExtraDataList_172fa0: GUESS(low) STANDIN; a view of the merged ExtraDataList
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataList_1693e0.h"
#include "../../bscore/BSTArray.h"

// The kind the list files this record under.
constexpr ExtraDataType kPromotedRef = static_cast<ExtraDataType>(0x8C);

class TESForm;

// The forms that promoted a reference to persistent.
class ExtraPromotedRef : public BSExtraData
{
public:
    ExtraPromotedRef();  // callee at 0x17b380
    ~ExtraPromotedRef() override;

    // callee at 0x188e00: adds the form unless the array holds it already
    void AddOwner_188e00(TESForm* a_owner);

    BSTArray<TESForm*> promotedRefOwners;  // 10
};
static_assert(sizeof(ExtraPromotedRef) == 0x28, "ExtraPromotedRef size");
static_assert(offsetof(ExtraPromotedRef, promotedRefOwners) == 0x10, "promotedRefOwners offset");

// The extra data list of a reference or cell; the merged ExtraDataList does not declare this function.
class ExtraDataList_172fa0 : public ExtraDataList
{
public:
    void Function172fa0(TESForm* a_owner);  // compared: 0x172fa0
};
