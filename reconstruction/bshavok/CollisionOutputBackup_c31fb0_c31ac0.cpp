// Source exposure: mixed (the pinned image listing; through CollisionOutputBackup_c31fb0_c31ac0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc31ac0 CollisionOutputBackup_c31fb0::CollisionOutputBackup_c31fb0
// Adapted bodies: none.
#include "CollisionOutputBackup_c31fb0_c31ac0.h"

// Keeps the parts of the output that processing one more pair changes; Restore puts them back.
CollisionOutputBackup_c31fb0::CollisionOutputBackup_c31fb0(const hkpProcessCollisionOutput& a_output)
{
    firstFreeContactPoint = a_output.firstFreeContactPoint;
    toi = a_output.toi;
    if (a_output.potentialContacts) {
        potentialContacts = *a_output.potentialContacts;
    }
}
