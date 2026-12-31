// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; through the included header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh.json
// 0xc31fb0 CollisionOutputBackup_c31fb0::Restore
// Adapted bodies: none
#include "CollisionOutputBackup_c31fb0.h"

// Puts the output back to what it was when the copy was made. A time of impact found since then is removed from the contact
// manager first.
void CollisionOutputBackup_c31fb0::Restore(const void*, const void*, hkpProcessCollisionOutput& a_output, hkpContactMgr* a_contactMgr) const
{
    if (a_output.toi.time != toi.time) {
        a_contactMgr->RemoveToi(a_output.constraintOwner, a_output.toi.properties);
        a_output.toi = toi;
    }
    a_output.firstFreeContactPoint.storage = firstFreeContactPoint;
    if (a_output.potentialContacts) {
        *a_output.potentialContacts = potentialContacts;
    }
}
