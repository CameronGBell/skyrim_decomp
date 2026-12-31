// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers; through bscore/BSTScatterTable.h and bscore/BSTHashMap_1200650.h, sibling names, sibling symbol names and a sibling iterator).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectACTI: EXE_RTTI STANDIN; only the form id of its TESForm base is read
// TESForm, TESForm::formID, FormID: declared and labelled in the included TESForm.h
// TESObjectACTI::GetFormID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG declares it on TESForm, the stand-in carries it here because the shared TESForm.h does not
// BSTHashMap, BSTHashMap::erase: declared and labelled in bscore/BSTHashMap_1200650.h; BSFixedString: declared and labelled in bscore/BSFixedString.h
// TESObjectACTI::Function279780, g_activatorTextMap207aec0: GUESS(low); CrashLogger names this address BGSTalkingActivator::ClearData, and it lies among the TESObjectACTI members
#pragma once

#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTHashMap_1200650.h"
#include "TESForm.h"

// A map from activator form ids to a pooled string per activator.
extern BSTHashMap<FormID, BSFixedString> g_activatorTextMap207aec0;

class TESObjectACTI : public TESForm
{
public:
    // The form id, read through the accessor TESForm has in the community headers.
    FormID GetFormID() const
    {
        return formID;
    }

    void Function279780();
};
