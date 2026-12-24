// Source exposure: mixed (CrashLogger PDB names; community headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10bf880 bhkMotorAction::CreateClone
// CI hash: 0x10bf880 ?CreateClone@bhkMotorAction@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
#include "bhkMotorAction.h"

// Makes a new action and copies the members all actions on one body share.
NiObject* bhkMotorAction::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(kActionMemoryContext);
    bhkMotorAction* clone = new bhkMotorAction;

    CloneCritLock();
    CopyMembers_1090d30(clone, a_cloning);
    CloneCritUnlock();
    return clone;
}
