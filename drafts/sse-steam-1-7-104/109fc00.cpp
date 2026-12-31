// Near miss: 88.46% | register-schedule
// Source exposure: mixed (pinned image listing and run-time type information, community declarations, map, sibling and PDB names through included headers).
// Code origin: original reconstruction from the pinned listing following hkPrismaticConstraintCinfo::LoadBinary and hkHingeConstraintCinfo::SaveBinary.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x109fc00 hkHingeConstraintCinfo::LoadBinary
// Adapted bodies: none
#include "include/109fc00/hkHingeConstraintCinfo_109fc00.h"

// Read both local frames and convert older files to the current units.
void hkHingeConstraintCinfo::LoadBinary(NiStream& a_stream)
{
    hkConstraintCinfo::LoadBinary(a_stream);
    hkpHingeConstraintData* data = static_cast<hkpHingeConstraintData*>(constraintData);
    a_stream.iStr->Read(&data->transforms.transformA, sizeof(hkTransform));
    a_stream.iStr->Read(&data->transforms.transformB, sizeof(hkTransform));

    if (a_stream.sourceIsLittleEndian != true) {
        SwapTransform(data->transforms.transformA);
        SwapTransform(data->transforms.transformB);
    }

    if (a_stream.bsVersion < kVersionLengthScale) {
        const VectorFactor factor(kOldLengthScale);
        ScaleConstraintPivot(data->transforms.transformA.origin, factor);
        ScaleConstraintPivot(data->transforms.transformB.origin, factor);
    }
}
