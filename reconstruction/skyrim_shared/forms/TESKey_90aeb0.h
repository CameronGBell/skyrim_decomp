// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original declarations; the order of the bases follows the community header, the offset of the name is from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESKey: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); as in skyrim_shared/refs/REFR_LOCK.h
// TESObjectMISC: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared as far as the name
// TESBoundObject, TESFullName: from bsscript/Actor_6c5220.h, labelled there
#pragma once

#include "../../bsscript/Actor_6c5220.h"

// A thing of no special use. The bases behind the name are not declared here, so the class is shorter than the game's.
class TESObjectMISC :
    public TESBoundObject,  // 00
    public TESFullName      // 30
{
public:
    using TESFullName::GetFullName;  // the name of the thing itself, not the look-up every form has
};

// The key of a lock.
class TESKey : public TESObjectMISC
{
};
