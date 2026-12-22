// 0x287d00 TESObjectTREE::ctor
// CI hash: 0x287d00 ??0TESObjectTREE@@QEAA@XZ
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0

#include "TESObjectTREE_287d00.h"

// Constructs a TESObjectTREE with default wind/leaf animation parameters and form type.
TESObjectTREE::TESObjectTREE()
    : TreeBoundObjectBase()
    , TreeModelBase()
    , TreeFullNameBase()
    , TreeProduceBase()
    , baseDataB8(nullptr) {
    formType1A = 0x26;
    trunkFlexibility88 = 1.0F;
    branchFlexibility8C = 1.0F;
    trunkAmplitude90 = 0.03F;
    frontAmplitude94 = 0.6F;
    backAmplitude98 = 0.2F;
    sideAmplitude9C = 0.4F;
    frontFrequencyA0 = 0.075F;
    backFrequencyA4 = 0.025F;
    sideFrequencyA8 = 0.035F;
    leafFlexibilityAC = 1.0F;
    leafAmplitudeB0 = 1.0F;
    leafFrequencyB4 = 1.0F;
    treeTypeC0 = 2;
}
