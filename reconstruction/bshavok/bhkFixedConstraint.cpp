// Source exposure: mixed (CrashLogger PDB names; community headers; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10b8510 bhkFixedConstraint::CreateClone
// CI hash: 0x10b8510 ?CreateClone@bhkFixedConstraint@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
#include "bhkFixedConstraint.h"

// Makes a new constraint and copies the members all constraints share.
NiObject* bhkFixedConstraint::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(kConstraintMemoryContext);
    bhkFixedConstraint* clone = new bhkFixedConstraint;

    CloneCritLock();
    CopyMembers_1091ca0(clone, a_cloning);
    CloneCritUnlock();
    return clone;
}
