// Source exposure: mixed (the pinned image listing; community and sibling names through the included headers; run-time type information).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkBinaryAction_10edd40: EXE_RTTI STANDIN; bhkBinaryAction with an address suffix for this partial view
// RemoveFromCurrentWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; slot 2A in bhkSerializable.h. The community declaration returns void. This override preserves and returns the success flag from the base call.
// ActionHandle_10932b0: GUESS(low); the merged bhkAction_10932b0.h only declares it, here it is the action of the physics between two bodies
// GetFixedBody104b6d0, Slot28, Slot29, kPhysicsContext: GUESS(low)
// bhkAction, GetWorldHolder_Slot27, Func42_140DEB640, WorldHolder_10932b0, PhysicsWorld_10932b0: from unmapped/support/bhkAction_10932b0.h, labelled there
// hkpBinaryActionc2e410, SetBodyB, CountedObjectaa26b0: from bshavok/hkpBinaryActionc2e410.h, labelled there; AutoMemContext: from bscore/AutoMemContext.h, labelled there
#pragma once

#include "bscore/AutoMemContext.h"
#include "bshavok/hkpBinaryActionc2e410.h"
#include "unmapped/support/bhkAction_10932b0.h"

class ActionHandle_10932b0 : public hkpBinaryActionc2e410
{
};

// The body that stands for everything that does not move. Callee at 0x104b6d0.
CountedObjectaa26b0* GetFixedBody104b6d0(PhysicsWorld_10932b0* a_world);

class bhkBinaryAction_10edd40 : public bhkAction
{
public:
    virtual void Slot28();                  // 28
    virtual void Slot29();                  // 29
    virtual bool RemoveFromCurrentWorld();  // 2A, compared: 0x10edd40
};
