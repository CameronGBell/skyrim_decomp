// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing; the public Fallout 4, Fallout 3, New Vegas sibling sources identified by the origin check).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xb7d190 hkpSimpleConstraintContactMgr_b7d190::hkpSimpleConstraintContactMgr_b7d190
// CI hash: 0xb7d190 ??0hkpSimpleConstraintContactMgr_b7d190@@QEAA@PEAUhkpWorldb7d190@@PEBUhkpEntityb7d190@@1@Z
// Adapted bodies: none
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/font.cpp:2686 resembles Max (origin check, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:7509 resembles Max (origin check, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140769830.cpp:332 resembles Max (origin check, CC0-1.0)
#include "hkpSimpleConstraintContactMgr_b7d190.h"

namespace
{
    // The larger of two values.
    inline float Max(float a_first, float a_second)
    {
        return a_first > a_second ? a_first : a_second;
    }
}

// Joins the two bodies with the constraint and its data, which are parts of this object and so are not freed on their own.
// The kinds of the bodies give the priority, and the rougher of the two gives the friction.
hkpSimpleConstraintContactMgr_b7d190::hkpSimpleConstraintContactMgr_b7d190(hkpWorldb7d190* a_world, const hkpEntityb7d190* a_bodyA, const hkpEntityb7d190* a_bodyB) :
    hkpDynamicsContactMgrb7d190(kSimpleConstraint),
    constraintData(&constraint, a_bodyA, a_bodyB),
    constraint(1)
{
    constraint.data = &constraintData;
    constraint.entities[0] = a_bodyA;
    constraint.entities[1] = a_bodyB;
    constraint.uid = -1;
    world = a_world;
    reservedContactPoints = 0;
    constraintData.memSizeAndFlags = 0;
    constraint.memSizeAndFlags = 0;

    const hkpCollisionDispatcherb7d190* const dispatcher = a_world->collisionDispatcher;
    const std::int32_t                        response = dispatcher->responseIndex[a_bodyA->qualityType][a_bodyB->qualityType];
    constraint.Functionb641a0(dispatcher->responses[response].priority);

    const float frictionA = a_bodyA->friction;
    const float frictionB = a_bodyB->friction;
    constraintData.atom->friction = Max(frictionB, frictionA);
}
