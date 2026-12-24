// Source exposure: mixed (CrashLogger PDB names; community headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x109f280 bhkMouseSpringAction::CreateClone
// CI hash: 0x109f280 ?CreateClone@bhkMouseSpringAction@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
#include "bhkMouseSpringAction.h"

// Makes a new action and copies the members all actions on one body share.
NiObject* bhkMouseSpringAction::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(kActionMemoryContext);
    bhkMouseSpringAction* clone = new bhkMouseSpringAction;

    CloneCritLock();
    CopyMembers_1090d30(clone, a_cloning);
    CloneCritUnlock();
    return clone;
}
