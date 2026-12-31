// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layout; through the included headers, the sibling decompilation and CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// Adapted bodies: none
// 0xb760c0 hkpBreakableConstraintData::SetBroken
// ahkpBreakableConstraintData::sub_140A97AD0: CRASHLOGGER_PDB(59818@2026.10.24); its name for this function
#include "hkpBreakableConstraintData_b760c0.h"

// Marks a constraint as broken or whole again and tells the listeners of the constraint and of the world.
void hkpBreakableConstraintData::SetBroken(hkpConstraintInstance* a_instance, hkBool a_broken, float a_impulse)
{
    hkBool* broken = reinterpret_cast<hkBool*>(a_instance->internal->runtime + brokenOffset);
    // NOTE: original compares both flags as the numbers 0 and 1, so any byte but zero counts as set; a plain comparison of the two
    // truth values does not match.
    if ((a_broken ? 1 : 0) == (*broken ? 1 : 0)) {
        return;
    }
    *broken = a_broken;

    hkConstraintInternal* internal = a_instance->internal;
    if (!a_broken) {
        internal->callbackRequest |= hkConstraintInternal::kCallbackRequest04;
    } else {
        internal->callbackRequest &= ~hkConstraintInternal::kCallbackRequest04;
    }

    hkpWorld* world = static_cast<hkpSimulationIsland*>(a_instance->owner)->world;
    if (a_broken) {
        hkpConstraintBrokenEvent event;
        event.world = world;
        event.constraintInstance = a_instance;
        event.eventSource = reinterpret_cast<const hkClass*>(&g_unk3263b30);
        event.eventSourceDetails = nullptr;
        event.impulseLimit = solverResultLimit;
        event.actualImpulse = a_impulse;
        if (a_instance->listeners.size) {
            Ownerb82550::Functionb82550(&event);
        }
        world->OnConstraintBroken(&event);
    } else {
        hkpConstraintRepairedEvent event;
        event.world = world;
        event.constraintInstance = a_instance;
        event.eventSource = reinterpret_cast<const hkClass*>(&g_unk3263b30);
        event.eventSourceDetails = nullptr;
        if (a_instance->listeners.size) {
            Ownerb826b0::Functionb826b0(&event);
        }
        world->OnConstraintRepaired(&event);
    }
}
