// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, hkpWorld_b55a60.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintInstance: EXE_RTTI STANDIN; only what these functions need is declared
// hkpConstraintInstance::owner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FireConstraintRemoved, RemoveConstraintFromIsland, RemoveAndTell: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpSimulationIsland_b61da0.h"
#include "hkpWorld_b55a60.h"

class hkpConstraintInstance : public hkReferencedObject
{
public:
    hkpSimulationIsland* owner;  // 10
};

void FireConstraintRemoved(hkpWorld* a_world, hkpConstraintInstance* a_constraint);  // callee at 0xb6ab00
void FireConstraintRemoved(hkpConstraintInstance* a_constraint);                     // callee at 0xb822b0
void RemoveConstraintFromIsland(hkpConstraintInstance* a_constraint);                   // callee at 0xb82cc0

// Tells the listeners, if that is wanted, then takes the constraint out.
inline void RemoveAndTell(hkpWorld* a_world, hkpConstraintInstance* a_constraint, std::int32_t a_fireCallbacks)
{
    if (a_fireCallbacks) {
        if (a_world->numConstraintListeners) {
            FireConstraintRemoved(a_world, a_constraint);
        }
        FireConstraintRemoved(a_constraint);
    }
    RemoveConstraintFromIsland(a_constraint);
}
