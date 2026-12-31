// Source exposure: mixed (pinned image listing, sibling, symbol, community and CrashLogger declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: allocation operators follow hkpConstraintData in bshavok/hkConstraintCinfo.h (MIT).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1076e20 ConstraintDrive::EnsureMotor
// CI hash: 0x1076e20 ?EnsureMotor@ConstraintDrive@@QEAA_NPEAUDriveBinding@@@Z
#include "ConstraintDrive_1076e20.h"

// Install a position motor if this hinge or ragdoll lacks one.
bool ConstraintDrive::EnsureMotor(DriveBinding* binding)
{
    AutoMemContext context(0x36);
    DrivenConstraint* data = binding->instance->data;
    if (data->GetType() == kWrapped) {
        data = data->Wrapped();
    }
    int type = data->GetType();
    if (type != kHinge) {
        if (type != kRagdoll) {
            return false;
        }
        if (data->Twist()) {
            return true;
        }
    } else if (data->hinge) {
        return true;
    }
    hkpPositionConstraintMotor* motor = new hkpPositionConstraintMotor(0.0f);
    motor->tau = 0.8f;
    motor->maxForce = 1000.0f;
    motor->proportionalRecoveryVelocity = 2.0f;
    motor->constantRecoveryVelocity = 1.0f;
    motor->damping = 0.1f;
    type = data->GetType();
    if (type != kHinge) {
        if (type == kRagdoll) {
            data->SetTwist(motor);
            data->SetCone(motor);
            data->SetPlane(motor);
        } else {
            return false;
        }
    } else {
        data->SetHinge(motor);
    }
    return true;
}
