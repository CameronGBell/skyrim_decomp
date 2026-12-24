// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: declarations after CommonLibSSE-NG for the atom types it has; the other atom types written from the pinned image listing: the sizes of the atom blocks that the constraint Clone functions copy.
// hkpConstraintAtom, AtomType, SolvingMethod, type, kInvalid, kBridge, kSetLocalTransforms, kSetLocalTranslations, kSetLocalRotations, kBallSocket, kStiffSpring, kLin, kLinSoft, kLinLimit, kLinFriction, kLinMotor, k2DAng, kAng, kAngLimit, kTwistLimit, kConeLimit, kAngFriction, kAngMotor, kRagdollMotor, kPulley, kRackAndPinion, kCogWheel, kSetupStabilization, kOverwritePivot, kContact, kModifier_SoftContact, kModifier_MassChanger, kModifier_ViscousSurface, kModifier_MovingSurface, kModifier_IgnoreConstraint, kModifier_CenterOfMassChanger, kMAX, kStabilized, kOld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpSetupStabilizationAtom, enabled, maxAngle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk02_0F, unk04, unk08, unk58: GUESS(low); parts of the atoms that nothing here reads, named by offset (the community headers call some of them padding)
// hkpBallSocketConstraintAtom, solvingMethod, bodiesToNotify, velocityStabilizationFactor, maxImpulse, inertiaStabilizationFactor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); velocityStabilizationFactor is the byte that the community header's hkUFloat8 holds
// hkpSetLocalTransformsConstraintAtom, transformA, transformB: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CommonLibSSE-NG types each as an hkTransform (four hkVector4: three rotation columns, then the translation); here each is the same 64 bytes as float[4][4], for the reason the comment above the role-named atoms gives
// hkp2dAngConstraintAtom, freeRotationAxis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpAngLimitConstraintAtom, limitAxis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpTwistLimitConstraintAtom, twistAxis, refAxis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpConeLimitConstraintAtom, MeasurementMode, kZeroWhenVectorsAligned, kZeroWhenVectorsPerpendicular, twistAxisInA, refAxisInB, angleMeasurementMode, memOffsetToAngleOffset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// minAngle, maxAngle, angularLimitsTauFactor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpAngFrictionConstraintAtom, firstFrictionAxis, numFrictionAxes, maxFrictionTorque: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpAngMotorConstraintAtom, motorAxis, initializedOffset, previousTargetAngleOffset, correspondingAngLimitSolverResultOffset, targetAngle, motor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpRagdollMotorConstraintAtom, previousTargetAnglesOffset, target_bRca, motors: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CommonLibSSE-NG types the matrix as three hkVector4 columns; here it is the same 48 bytes as float[3][4], for the reason the comment above the role-named atoms gives
// hkVector4: from bshavok/hkVector4.h, labelled there
// hkpConstraintMotor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration only
// LocalTranslationsAtom, LocalRotationsAtom, LinearAtom, LinearLimitAtom, LinearSoftAtom, LinearMotorAtom, LinearFrictionAtom, AngularAtom, SpringAtom, PulleyAtom, BridgeAtom: GUESS(medium); named for the role of each atom in the constraint; the sizes add up to the sizes that the Clone functions copy
// translationA, translationB, rotationA, rotationB, axisIndex, min, max, tau, damping, isEnabled, initializedFlagOffset, previousTargetPositionOffset, targetPosition, constraintMotor, frictionAxis, maxFrictionForce, firstConstrainedAxis, numConstrainedAxes, length, fixedPivotAinWorld, fixedPivotBinWorld, ropeLength, leverageOnBodyB, buildJacobianFunc, constraintData: GUESS(medium); named for the role of the member in its atom
#pragma once

#include <cstdint>

#include "hkVector4.h"

class hkpConstraintMotor;

struct hkpConstraintAtom
{
    enum AtomType
    {
        kInvalid = 0,

        kBridge,

        kSetLocalTransforms,
        kSetLocalTranslations,
        kSetLocalRotations,

        kBallSocket,
        kStiffSpring,

        kLin,
        kLinSoft,
        kLinLimit,
        kLinFriction,
        kLinMotor,

        k2DAng,

        kAng,
        kAngLimit,
        kTwistLimit,
        kConeLimit,
        kAngFriction,
        kAngMotor,

        kRagdollMotor,

        kPulley,
        kRackAndPinion,
        kCogWheel,

        kSetupStabilization,

        kOverwritePivot,

        kContact,

        // modifiers
        kModifier_SoftContact,
        kModifier_MassChanger,
        kModifier_ViscousSurface,
        kModifier_MovingSurface,
        kModifier_IgnoreConstraint,
        kModifier_CenterOfMassChanger,

        kMAX
    };

    enum SolvingMethod : std::uint8_t
    {
        kStabilized = 0,
        kOld = 1,
    };

    std::uint16_t type;  // 00; an AtomType
};
static_assert(sizeof(hkpConstraintAtom) == 0x2, "hkpConstraintAtom size");

struct hkpSetupStabilizationAtom : public hkpConstraintAtom
{
    bool          enabled;   // 02
    float         maxAngle;  // 04
    std::uint64_t unk08;     // 08
};
static_assert(sizeof(hkpSetupStabilizationAtom) == 0x10, "hkpSetupStabilizationAtom size");

struct hkpBallSocketConstraintAtom : public hkpConstraintAtom
{
    SolvingMethod solvingMethod;                // 02
    std::uint8_t  bodiesToNotify;               // 03
    std::uint8_t  velocityStabilizationFactor;  // 04
    float         maxImpulse;                   // 08
    float         inertiaStabilizationFactor;   // 0C
};
static_assert(sizeof(hkpBallSocketConstraintAtom) == 0x10, "hkpBallSocketConstraintAtom size");

struct hkpSetLocalTransformsConstraintAtom : public hkpConstraintAtom
{
    std::uint8_t unk02_0F[14];  // 02, up to the transforms
    float        transformA[4][4];  // 10
    float        transformB[4][4];  // 50
};
static_assert(sizeof(hkpSetLocalTransformsConstraintAtom) == 0x90, "hkpSetLocalTransformsConstraintAtom size");

struct hkp2dAngConstraintAtom : public hkpConstraintAtom
{
    std::uint8_t freeRotationAxis;  // 02
};
static_assert(sizeof(hkp2dAngConstraintAtom) == 0x4, "hkp2dAngConstraintAtom size");

struct hkpAngLimitConstraintAtom : public hkpConstraintAtom
{
    bool         enabled;                 // 02
    std::uint8_t limitAxis;               // 03
    float        minAngle;                // 04
    float        maxAngle;                // 08
    float        angularLimitsTauFactor;  // 0C
};
static_assert(sizeof(hkpAngLimitConstraintAtom) == 0x10, "hkpAngLimitConstraintAtom size");

struct hkpTwistLimitConstraintAtom : public hkpConstraintAtom
{
    bool         enabled;                 // 02
    std::uint8_t twistAxis;               // 03
    std::uint8_t refAxis;                 // 04
    float        minAngle;                // 08
    float        maxAngle;                // 0C
    float        angularLimitsTauFactor;  // 10
};
static_assert(sizeof(hkpTwistLimitConstraintAtom) == 0x14, "hkpTwistLimitConstraintAtom size");

struct hkpConeLimitConstraintAtom : public hkpConstraintAtom
{
    enum MeasurementMode : std::uint8_t
    {
        kZeroWhenVectorsAligned = 0,
        kZeroWhenVectorsPerpendicular = 1
    };

    bool            enabled;                 // 02
    std::uint8_t    twistAxisInA;            // 03
    std::uint8_t    refAxisInB;              // 04
    MeasurementMode angleMeasurementMode;    // 05
    std::uint8_t    memOffsetToAngleOffset;  // 06
    float           minAngle;                // 08
    float           maxAngle;                // 0C
    float           angularLimitsTauFactor;  // 10
};
static_assert(sizeof(hkpConeLimitConstraintAtom) == 0x14, "hkpConeLimitConstraintAtom size");

struct hkpAngFrictionConstraintAtom : public hkpConstraintAtom
{
    bool         enabled;            // 02
    std::uint8_t firstFrictionAxis;  // 03
    std::uint8_t numFrictionAxes;    // 04
    float        maxFrictionTorque;  // 08
};
static_assert(sizeof(hkpAngFrictionConstraintAtom) == 0xC, "hkpAngFrictionConstraintAtom size");

struct hkpAngMotorConstraintAtom : public hkpConstraintAtom
{
    bool                enabled;                                  // 02
    std::uint8_t        motorAxis;                                // 03
    std::int16_t        initializedOffset;                        // 04
    std::int16_t        previousTargetAngleOffset;                // 06
    std::int16_t        correspondingAngLimitSolverResultOffset;  // 08
    float               targetAngle;                              // 0C
    hkpConstraintMotor* motor;                                    // 10
};
static_assert(sizeof(hkpAngMotorConstraintAtom) == 0x18, "hkpAngMotorConstraintAtom size");

struct hkpRagdollMotorConstraintAtom : public hkpConstraintAtom
{
    bool                enabled;                     // 02
    std::int16_t        initializedOffset;           // 04
    std::int16_t        previousTargetAnglesOffset;  // 06
    std::uint64_t       unk08;                       // 08
    float               target_bRca[3][4];           // 10
    hkpConstraintMotor* motors[3];                   // 40
    std::uint64_t       unk58;                       // 58
};
static_assert(sizeof(hkpRagdollMotorConstraintAtom) == 0x60, "hkpRagdollMotorConstraintAtom size");

// The atom types below are not in the community headers; they are named for their role.
// Vectors and matrices in these atoms are plain floats, not hkVector4 (the pulley atom below excepted): that type is 16-byte aligned, which
// a pack directive does not lower, and most of the blocks that the Clone functions copy have sizes that are not
// multiples of sixteen. Only the pulley atom, whose block is, holds hkVector4.

// guess: two pivot points, one in each body.
struct LocalTranslationsAtom : public hkpConstraintAtom
{
    std::uint32_t unk04[3];  // 04
    float        translationA[4];  // 10
    float        translationB[4];  // 20
};
static_assert(sizeof(LocalTranslationsAtom) == 0x30, "the pivots atom");

// guess: two orientations, one in each body: three columns each.
struct LocalRotationsAtom : public hkpConstraintAtom
{
    std::uint32_t unk04[3];  // 04
    float        rotationA[3][4];  // 10
    float        rotationB[3][4];  // 40
};
static_assert(sizeof(LocalRotationsAtom) == 0x70, "the orientations atom");

// guess: removes one linear axis.
struct LinearAtom : public hkpConstraintAtom
{
    std::uint8_t axisIndex;  // 02
};
static_assert(sizeof(LinearAtom) == 4, "the linear atom");

// guess: limits the distance along one linear axis.
struct LinearLimitAtom : public hkpConstraintAtom
{
    std::uint8_t axisIndex;  // 02
    float        min;        // 04
    float        max;        // 08
};
static_assert(sizeof(LinearLimitAtom) == 12, "the linear limit atom");

// guess: softens one linear axis.
struct LinearSoftAtom : public hkpConstraintAtom
{
    std::uint8_t axisIndex;  // 02
    float        tau;        // 04
    float        damping;    // 08
};
static_assert(sizeof(LinearSoftAtom) == 12, "the linear soft atom");

// guess: drives one linear axis with a motor.
struct LinearMotorAtom : public hkpConstraintAtom
{
    bool                isEnabled;                    // 02
    std::uint8_t        axisIndex;                    // 03
    std::int16_t        initializedFlagOffset;       // 04
    std::int16_t        previousTargetPositionOffset; // 06
    float               targetPosition;               // 08
    hkpConstraintMotor* constraintMotor;              // 10
};
static_assert(sizeof(LinearMotorAtom) == 24, "the linear motor atom");

// guess: friction along one linear axis.
struct LinearFrictionAtom : public hkpConstraintAtom
{
    bool         isEnabled;         // 02
    std::uint8_t frictionAxis;      // 03
    float        maxFrictionForce;  // 04
};
static_assert(sizeof(LinearFrictionAtom) == 8, "the linear friction atom");

// guess: removes some angular axes.
struct AngularAtom : public hkpConstraintAtom
{
    std::uint8_t firstConstrainedAxis;  // 02
    std::uint8_t numConstrainedAxes;    // 03
};
static_assert(sizeof(AngularAtom) == 4, "the angular atom");

// guess: holds the two pivots at a fixed distance.
struct SpringAtom : public hkpConstraintAtom
{
    float length;  // 04
};
static_assert(sizeof(SpringAtom) == 8, "the spring atom");

// guess: ties two fixed points to the bodies with a rope.
struct PulleyAtom : public hkpConstraintAtom
{
    hkVector4 fixedPivotAinWorld;  // 10
    hkVector4 fixedPivotBinWorld;  // 20
    float     ropeLength;          // 30
    float     leverageOnBodyB;     // 34
};
static_assert(sizeof(PulleyAtom) == 0x40, "the pulley atom");

// guess: hands the solving of the constraint to a function of the constraint data.
struct BridgeAtom : public hkpConstraintAtom
{
    const void* buildJacobianFunc;  // 08
    const void* constraintData;     // 10
};
static_assert(sizeof(BridgeAtom) == 24, "the bridge atom");
