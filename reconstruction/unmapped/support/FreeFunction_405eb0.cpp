// Source exposure: mixed (community declarations; CrashLogger PDB names; public Fallout 4 sibling NiPointer helpers; F3/F4 sibling bodies the origin check flagged as similar, not opened; the pinned image listing; declarations of the included project header BSHandleRefObject.h and referenced project headers bhkCharProxyController_10976a0.h and BSPointerHandleLookup.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; NiPointer methods adapted from momusdigital/f4_decomp@ac7151ed include/NiPointer.h (CC0-1.0); Havok collidable layout after bshavok/bhkCharProxyController_10976a0.h; BSPointerHandleLookup::Lookup adapted from skyrim_shared/refs/BSPointerHandleLookup.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x405eb0 Function405eb0
// CI hash: 0x405eb0 ?Function405eb0@@YAXPEAVTrapEntry405eb0@@PEAUTrapHitInfo405eb0@@PEA_N@Z
// Adapted bodies: NiPointer::NiPointer(const NiPointer&), NiPointer::Acquire, NiPointer::Release, NiPointer::~NiPointer, NiPointer::operator= from momusdigital/f4_decomp@ac7151ed include/NiPointer.h (CC0-1.0); BSPointerHandleLookup::Lookup from skyrim_shared/refs/BSPointerHandleLookup.h (MIT).
#include "FreeFunction_405eb0.h"

// Handles a trap hit against a collidable target, throttling TESTrapHitEvent dispatch before notifying the trap reference.
void Function405eb0(TrapEntry405eb0* a_self, TrapHitInfo405eb0* a_info, bool* a_outFlag)
{
    const ObjectRefHandle    trapHandle = a_self->trapHandle;
    const ObjectRefHandlePtr trapRef(trapHandle);
    if (trapRef) {
        hkpRigidBody* const body = a_info->collidable->GetRigidBody();
        hkVector4           hitVec1;
        hkVector4           hitVec2;
        a_self->Function4062b0(a_info, &hitVec1, &hitVec2);

        const float        invFreq = g_millisecondsPerTick20ccad8;
        const std::int64_t elapsedTicks = QueryPerformanceCounterTicks() - a_self->lastHitTime;
        if (static_cast<float>(elapsedTicks) * invFreq > g_trapHitCooldown209e468) {
            {
                const std::uint32_t            motionType = body ? body->motion.type : 0;
                const ObjectRefHandle          targetHandle = a_info->targetHandle;
                const ObjectRefHandlePtr       targetRef(targetHandle);
                const bool                     flag = (a_self->flags08 & 1) != 0;
                const std::uint32_t            value50 = a_self->unk50;
                ScriptEventSourceHolder* const events = GetScriptEventSourceHolder();
                const TESTrapHitEvent          event{ targetRef, trapRef, 2, hitVec1, hitVec2, value50, motionType, flag };
                events->trapHitSource.SendEvent(&event);
            }
            a_self->lastHitTime = QueryPerformanceCounterTicks();
        }

        trapRef->Slot59(a_info, a_self);
    } else {
        *a_outFlag = true;
    }
}
