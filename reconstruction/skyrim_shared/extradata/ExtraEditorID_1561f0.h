// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraEditorID, BSExtraData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraEditorID::ExtraEditorID: CRASHLOGGER_PDB(59818@2026.10.24); ExtraEditorID::ctor
// BSExtraData::next, ExtraEditorID::editorID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSFixedString.h"

static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

class BSExtraData
{
public:
    BSExtraData() : next(nullptr) {}
    virtual ~BSExtraData();  // external

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

class ExtraEditorID : public BSExtraData
{
public:
    explicit ExtraEditorID(const char* a_editorID);  // compared: 0x1561f0
    ~ExtraEditorID() override;                       // external

    BSFixedString editorID;  // 10
};
static_assert(offsetof(ExtraEditorID, editorID) == 0x10, "ExtraEditorID::editorID offset");
static_assert(sizeof(ExtraEditorID) == 0x18, "ExtraEditorID size");
