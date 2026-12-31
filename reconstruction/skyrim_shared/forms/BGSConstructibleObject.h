// Source exposure: mixed (names and declarations from community headers; base classes, sizes and
// the compared functions from the pinned image).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSConstructibleObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BGSConstructibleObject::ClearData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSConstructibleObject::requiredItems: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the container component at 0x20, whose slot 2 (ClearDataComponent) ClearData calls
// TESContainer, ClearDataComponent: declared and labelled in the included TESContainer.h
// BGSResetList, BGSResetList::ResetList, list38: GUESS(low); the names are invented, ResetList is bound by address through bind-hints.json
#pragma once

#include <cstdint>
#include <cstddef>
#include "TESForm.h"
#include "../forms/TESContainer.h"

// BGSResetList: GUESS(low); embedded at 0x38; ResetList is tail-called by ClearData
class BGSResetList
{
public:
    void ResetList();  // bound by address
};

class BGSConstructibleObject : public TESForm
{
public:
    virtual void ClearData();  // compared: 0x25de90

    TESContainer         requiredItems;  // 20
    BGSResetList         list38;  // 38
};
