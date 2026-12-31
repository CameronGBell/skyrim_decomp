// Source exposure: mixed (the pinned image listing, CrashLogger PDB hints, community declarations and sibling code through the shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRigidBody, UpdateShape, hkpShapeModifier: labelled in hkpRigidBody_b4d3f0.h
// hkpShapeModifier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// InvalidateBounds, a_buffer, Unk01, Unk02, Modify, a_shape, a_modifier, UpdateShapeOperation, body, modifier, operation, current, bounds: GUESS(low)
#pragma once

#include "bshavok/hkpRigidBody_b4d3f0.h"

// guess: the modifier has the same base as other objects in the physics world.
class hkpShapeModifier : public hkReferencedObject
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Modify(hkpShape* a_shape);
};

struct UpdateShapeOperation : WorldOperation
{
    hkpRigidBody* body;
    hkpShapeModifier* modifier;
};
