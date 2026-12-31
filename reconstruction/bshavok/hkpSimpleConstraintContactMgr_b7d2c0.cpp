// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb7d2c0 hkpSimpleConstraintContactMgr::~hkpSimpleConstraintContactMgr
// CI hash: 0xb7d2c0 ??1hkpSimpleConstraintContactMgr@@UEAA@XZ
// Adapted bodies: none
#include "hkpSimpleConstraintContactMgr_b7d2c0.h"

// A contact with points is still in the world and has to leave it first.
hkpSimpleConstraintContactMgr::~hkpSimpleConstraintContactMgr()
{
    if (constraintData.atom->numContactPoints) {
        world->RemoveConstraintNow(&constraint, 1);
    }
    constraint.entities[0] = nullptr;
    constraint.entities[1] = nullptr;
    constraint.data = nullptr;
}
