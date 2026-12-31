// Origin: original reconstruction
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (names and declarations from community headers; base classes, sizes and the compared functions from the pinned image; the executable's run-time type information; labelled declarations through skyrim_shared/forms/TESForm.h and bscore/BSTArray.h).
// BGSOutfit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BGSOutfit::ClearData, BGSOutfit::~BGSOutfit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <cstddef>
#include "../forms/TESForm.h"
#include "../../bscore/BSTArray.h"

// items: GUESS(low)
// BSTArray, Clear: from bscore/BSTArray.h, labelled there
// TESForm: from skyrim_shared/forms/TESForm.h, labelled there
class BGSOutfit : public TESForm
{
public:
    BGSOutfit();
    virtual void ClearData();  // compared: 0x264820
    BSTArray<TESForm*> items;
    virtual ~BGSOutfit();  // compared: 0x264d80 (scalar deleting destructor)
};
