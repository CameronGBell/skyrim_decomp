// Source exposure: mixed (the pinned image listing and RTTI, community, sibling and CrashLogger PDB names through shared Havok headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xafd810 Objafd810::Functionafd810
// Adapted bodies: none.
// CI hash: 0xafd810 ?Functionafd810@Objafd810@@QEAAXAEAULinkWorld@@AEAUAttachment@@@Z
#include "Objafd810.h"

// Build a locked ragdoll or a pivot constraint and attach it to the world. The pair must have valid settings.
// The caller supplies an empty link slot. Both allocations are assumed to succeed.
void Objafd810::Functionafd810(LinkWorld& world, Attachment& pair)
{
    ConstraintLink* link = nullptr;
    hkVector4 vectors[2];
    switch (pair.settings->kind) {
    case 2: {
        auto bodyA = pair.bodyA;
        auto bodyB = pair.bodyB;
        if (!bodyA || !bodyB) {
            return;
        }
        auto data = new hkpRagdollConstraintData;
        hkTransform frameA, frameB;
        if (!pair.frameA) {
            frameA.setIdentity();
        } else {
            pair.frameA->GetTransform(frameA);
        }
        if (!pair.frameB) {
            frameB.setIdentity();
        } else {
            pair.frameB->GetTransform(frameB);
        }
        vectors[0] = g_twist;
        vectors[1] = g_plane;
        hkVector4 twistA, twistB, planeA, planeB;
        Rotate(twistA, frameA.rotation, vectors[0]);
        Rotate(twistB, frameB.rotation, vectors[0]);
        Rotate(planeA, frameA.rotation, vectors[1]);
        Rotate(planeB, frameB.rotation, vectors[1]);
        data->SetInBodySpace(frameA.translation, frameB.translation, planeA, planeB, twistA, twistB);
        data->atoms.twistLimit.minAngle = data->atoms.twistLimit.maxAngle = 0;
        data->atoms.planesLimit.minAngle = data->atoms.planesLimit.maxAngle = 0;
        data->atoms.coneLimit.maxAngle = 0;
        link = new ConstraintLink(bodyA, bodyB, data, 1);
        data->removeReference();
        break;
    }
    case 1: {
        auto bodyA = pair.bodyA;
        auto bodyB = pair.bodyB;
        if (!bodyA || !bodyB) {
            return;
        }
        auto data = new hkpBallAndSocketConstraintData;
        if (!pair.frameA) {
            vectors[0].setZero();
        } else {
            pair.frameA->GetPosition(vectors[0]);
        }
        if (!pair.frameB) {
            vectors[1].setZero();
        } else {
            pair.frameB->GetPosition(vectors[1]);
        }
        SetPivots(data, vectors[0], vectors[1]);
        link = new ConstraintLink(bodyA, bodyB, data, 1);
        data->removeReference();
        break;
    }
    }
    if (link) {
        world.Begin();
        world.Add(link);
        world.End();
        pair.link = link;
    }
}
