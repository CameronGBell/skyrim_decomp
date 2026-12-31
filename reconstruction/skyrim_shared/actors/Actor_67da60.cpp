// Source exposure: mixed (the pinned image listing; community headers; sibling sources through merged units; CrashLogger PDB names; the image's run-time type information; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x67da60 Actor::Function67da60
// CI hash: 0x67da60 ?Function67da60@Actor@@QEAA_NXZ
// updated, manager, visitor, world, matrix, rotation, pitch, roll, controller: GUESS(low)
// Adapted bodies: none in this file; the header names those it holds
#include "Actor_67da60.h"

// Tells the actor's animation graphs where the actor stands, how it is turned and how large it is. An actor that is
// attached to another reference stands where its own model is; any other one follows its position and angles, with
// the slope that its character controller has found. Tells whether a graph has taken the transform.
bool Actor::Function67da60()
{
    bool                                     updated = false;
    BSTSmartPointer<BSAnimationGraphManager> manager;
    if (GetAnimationGraphManagerImpl(manager)) {
        WorldFromModelVisitor67da60 visitor;
        visitor.worldFromModel.scale = hkVector4(GetScale());
        if (handle1F0.IsValid()) {
            const NiTransform& world = TESObjectREFR::Get3D2()->world;
            visitor.worldFromModel.translation = hkVector4(world.translate);
            const NiMatrix3 matrix = world.rotate;
            visitor.worldFromModel.rotation.Set(hkRotation(matrix));
        } else {
            float pitch = data.angle.x;
            float roll = data.angle.y;
            if (currentProcess) {
                const bhkCharacterController* const controller = currentProcess->GetCharacterController_14067BDF0();
                if (controller) {
                    pitch = controller->pitchAngle;
                    roll = controller->rollAngle;
                }
            }
            NiMatrix3 matrix;
            MovementUtils::ComputeRotationFromEulerAngles(data.angle.z, pitch, roll, matrix);
            const hkRotation rotation(matrix);
            visitor.worldFromModel.translation = hkVector4(data.location);
            visitor.worldFromModel.rotation.Set(rotation);
        }
        manager->VisitGraphs67da60(visitor);
        updated = visitor.updated;
    }
    return updated;
}
