// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names; names from the shared lock, memory and context headers it includes; address library names of the included string header).
// Code origin: written from the pinned image listing; the statement structure follows the merged unit of 0x1669d0 (reconstruction/skyrim_shared/extradata/ExtraDataList_1669d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraLastFinishedSequence: EXE_RTTI
// ExtraLastFinishedSequence::lastSequenceName, kLastFinishedSequence: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function162670, ExtraLastFinishedSequence::ExtraLastFinishedSequence, a_name: GUESS(low)
// ExtraLastFinishedSequence::Function184ca0: GUESS(low); the name of the merged unit skyrim_shared/extradata/ExtraLastFinishedSequence_184ca0.cpp
// ExtraDataList_162670: GUESS(low) STANDIN; a view of the merged ExtraDataList
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraDataList_1693e0.h"
#include "../../bscore/BSFixedString.h"

// The kind the list files this record under.
constexpr ExtraDataType kLastFinishedSequence = static_cast<ExtraDataType>(0x40);

// The name of the last animation sequence that ran to its end. The merged ExtraLastFinishedSequence_184ca0.h
// has this layout on a base without the heap operator.
class ExtraLastFinishedSequence : public BSExtraData
{
public:
    explicit ExtraLastFinishedSequence(const char* a_name) : lastSequenceName(a_name) {}
    ~ExtraLastFinishedSequence() override;

    // callee at 0x184ca0: replaces the name
    BSFixedString& Function184ca0(const char* a_name);

    BSFixedString lastSequenceName;  // 10
};
static_assert(sizeof(ExtraLastFinishedSequence) == 0x18, "ExtraLastFinishedSequence size");
static_assert(offsetof(ExtraLastFinishedSequence, lastSequenceName) == 0x10, "lastSequenceName offset");

// The extra data list of a reference or cell; the merged ExtraDataList does not declare this function.
class ExtraDataList_162670 : public ExtraDataList
{
public:
    void Function162670(const char* a_name);  // compared: 0x162670
};
