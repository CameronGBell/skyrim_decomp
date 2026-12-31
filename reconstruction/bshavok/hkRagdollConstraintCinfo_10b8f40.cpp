// Source exposure: mixed (pinned image listing and run-time type information, community declarations, map, sibling and PDB names through included headers).
// Code origin: original reconstruction from the pinned listing following hkPrismaticConstraintCinfo::LoadBinary and hkRagdollConstraintCinfo::SaveBinary.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x10b8f40 hkRagdollConstraintCinfo::LoadBinary
// CI hash: 0x10b8f40 ?LoadBinary@hkRagdollConstraintCinfo@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: none
#include "hkRagdollConstraintCinfo_10b8f40.h"

const std::uint32_t kVersionFrictionTorque = 54;
const float kOldFrictionTorque = 100.0f;
const float kDefaultFrictionTorque = 10.0f;

// Read both constraint frames and their limits, then convert older files to the current units.
void hkRagdollConstraintCinfo::LoadBinary(NiStream& a_stream)
{
    hkConstraintCinfo::LoadBinary(a_stream);
    hkpRagdollConstraintData* data = static_cast<hkpRagdollConstraintData*>(constraintData);
    a_stream.iStr->ReadValue(data->transforms.transformA);
    a_stream.iStr->ReadValue(data->transforms.transformB);
    a_stream.iStr->ReadValue(data->unk14C);
    a_stream.iStr->ReadValue(data->unk15C);
    a_stream.iStr->ReadValue(data->unk160);
    a_stream.iStr->ReadValue(data->unk134);
    a_stream.iStr->ReadValue(data->unk138);
    a_stream.iStr->ReadValue(data->angFriction.maxFrictionTorque);

    if (data->angFriction.maxFrictionTorque == 0.0f) {
        data->angFriction.maxFrictionTorque = kDefaultFrictionTorque;
    }
    PackedVector::Normalize3(data->transforms.transformA.basis.y);
    PackedVector::Normalize3(data->transforms.transformA.basis.x);
    PackedVector::Normalize3(data->transforms.transformB.basis.y);
    PackedVector::Normalize3(data->transforms.transformB.basis.x);

    if (a_stream.bsVersion > kLastVersionWithoutMotors) {
        hkpConstraintMotor* motor = LoadMotor(a_stream);
        data->SetFirstMotor(motor);
        data->SetSecondMotor(motor);
        data->SetThirdMotor(motor);
        if (motor) {
            a_stream.iStr->ReadValue(data->ragdollMotors.enabled);
            motor->removeReference();
        }
    }

    if (a_stream.bsVersion < kVersionLengthScale) {
        const VectorFactor factor(kOldLengthScale);
        ScaleConstraintPivot(data->transforms.transformA.origin, factor);
        ScaleConstraintPivot(data->transforms.transformB.origin, factor);
    }
    if (a_stream.bsVersion < kVersionFrictionTorque && data->angFriction.maxFrictionTorque == kOldFrictionTorque) {
        data->angFriction.maxFrictionTorque = kDefaultFrictionTorque;
    }
    Functionaa4160(data->transforms.transformA);
    Functionaa4160(data->transforms.transformB);
}
