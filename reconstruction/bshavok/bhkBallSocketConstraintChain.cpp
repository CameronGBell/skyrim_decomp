// Source exposure: mixed (CrashLogger PDB names; community headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10b6880 bhkBallSocketConstraintChain::CreateClone
// CI hash: 0x10b6880 ?CreateClone@bhkBallSocketConstraintChain@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
#include "bhkBallSocketConstraintChain.h"

// Makes a new chain and copies the members all chains share.
NiObject* bhkBallSocketConstraintChain::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(kConstraintMemoryContext);
    bhkBallSocketConstraintChain* clone = new bhkBallSocketConstraintChain;

    CloneCritLock();
    CopyMembers_10ed080(clone, a_cloning);
    CloneCritUnlock();
    return clone;
}
