// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing, community declarations, CrashLogger PDB names and layouts, sibling sources through hkMotionState_c02360.h).
// Code origin: original reconstruction from the pinned image listing.
// hkMotionState, hkSweptTransform, hkTransform, hkVector4, sweptTransform, centerOfMassLocal, setMulInverseMul, RotateDirection, rotation, quad: declared and labelled through hkMotionState_c02360.h
// SetTransformedPosition, RotationMath, Transpose, RotateInverse: declared and labelled through FreeFunction_c56900.h and RotationMath.h
// PairMotion_c9c590, SampledPair_c9c590, first, second, unk10, radius, unk24, normal, point, step, unk58, axis, directions, relative, centerA, centerB: GUESS(low) STANDIN
// SamplePairMotion, SampleTransform_c02580, Rotate_aa7180, a_pair, a_fraction, a_result, time, axes, i, inverse: GUESS(low)
// hkStepInfo, startTime, deltaTime: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "bshavok/hkMotionState_c02360.h"
#include "bshavok/FreeFunction_c56900.h"
#include "bshavok/RotationMath.h"
#include "generated/crashlogger_pdb/types/hkStepInfo.h"

struct PairMotion_c9c590
{
    const hkMotionState* first;
    const hkMotionState* second;
    std::uint8_t unk10[0x10];
    float radius;
    std::uint8_t unk24[0xC];
    hkVector4 normal;
    hkVector4 point;
    const hkStepInfo* step;
    std::uint8_t unk58[8];
    hkVector4 axis;
    hkVector4 directions[2];
};

struct SampledPair_c9c590
{
    hkTransform first;
    hkTransform second;
    hkTransform relative;
    hkVector4 normal;
    hkVector4 point;
    hkVector4 axis;
    hkVector4 directions[2];
    hkVector4 centerA;
    hkVector4 centerB;
};

void SampleTransform_c02580(const hkSweptTransform&, float, float, hkTransform&);
void Rotate_aa7180(hkVector4&, const hkVector4*, const hkVector4&);
void SamplePairMotion(const PairMotion_c9c590& a_pair, float a_fraction, SampledPair_c9c590& a_result);
