// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers (CommonLibSSE-NG) through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xb70080 CollectInfob70080
// CI hash: 0xb70080 ?CollectInfob70080@@YAXPEBUhkpConstraintAtom@@HAEAUAtomListInfob70950@@@Z
// Adapted bodies: none
#include "FreeFunction_b70080.h"

// Adds up what the solver needs for a list of atoms: bytes of solver schemas, results and temporary elements.
// The largest schema size is set for a contact atom only and is zero for any other list.
// A contact atom stands alone; any other list is read atom by atom, each one starting where the one before it ends.
// A bridge atom or a modifier atom ends the reading, with the sums so far.
// NOTE: original does not move on from an atom of a type that is not listed, so such an atom would keep the loop running.
void CollectInfob70080(const hkpConstraintAtom* a_atom, std::int32_t a_atomsSize, AtomListInfob70950& a_out)
{
    ClearInfo(a_out);
    a_out.atoms = a_atom;
    a_out.atomsSize = a_atomsSize;

    if (a_atom->type == hkpConstraintAtom::kContact) {
        const ContactAtomb70080* contact = static_cast<const ContactAtomb70080*>(a_atom);
        const std::int32_t numPoints = contact->numContactPoints;
        a_out.sizeOfSchemas = (numPoints >> 1) * 0x70 + (3 + (numPoints & 1)) * 0x30;
        a_out.maxSizeOfSchema = a_out.sizeOfSchemas + 0x30;
        a_out.numSolverResults = numPoints + 2;
        a_out.numSolverElemTemps = numPoints + 3;
        if (numPoints >= 2) {
            AddNeeds(a_out, 0x30, 1, 1);
        }
        if (contact->rollingFrictionMultiplier != 0.0f) {
            a_out.maxSizeOfSchema += 0x60;
            AddNeeds(a_out, 0x60, 2, 3);
        }
        return;
    }

    // The size is in bytes, so the end is found from a byte pointer.
    const hkpConstraintAtom* end = reinterpret_cast<const hkpConstraintAtom*>(reinterpret_cast<const std::uint8_t*>(a_atom) + a_atomsSize);
    a_out.sizeOfSchemas = 0x20;
    while (a_atom < end) {
    readAtom:
        switch (a_atom->type) {
        case hkpConstraintAtom::kInvalid:
            // Filler: the address is rounded up to a multiple of sixteen, and the atom there is read without looking for the end again.
            a_atom = reinterpret_cast<const hkpConstraintAtom*>((reinterpret_cast<std::uintptr_t>(a_atom) + 15) & ~std::uintptr_t(15));
            goto readAtom;
        case hkpConstraintAtom::kBallSocket:
            AddNeeds(a_out, 0x90, 3, 3);
            a_atom = static_cast<const hkpBallSocketConstraintAtom*>(a_atom) + 1;
            break;
        case hkpConstraintAtom::kStiffSpring:
            AddNeeds(a_out, 0x30, 1, 1);
            a_atom = static_cast<const SpringAtom*>(a_atom) + 1;
            break;
        case hkpConstraintAtom::kLin:
            AddNeeds(a_out, 0x30, 1, 1);
            a_atom = static_cast<const LinearAtom*>(a_atom) + 1;
            break;
        case hkpConstraintAtom::kLinSoft:
            AddNeeds(a_out, 0x40, 1, 1);
            a_atom = static_cast<const LinearSoftAtom*>(a_atom) + 1;
            break;
        case hkpConstraintAtom::kLinLimit:
            AddNeeds(a_out, 0x40, 1, 1);
            a_atom = static_cast<const LinearLimitAtom*>(a_atom) + 1;
            break;
        case hkpConstraintAtom::kLinFriction:
            AddNeeds(a_out, 0x40, 1, 2);
            a_atom = static_cast<const LinearFrictionAtom*>(a_atom) + 1;
            break;
        case hkpConstraintAtom::kLinMotor:
            AddNeeds(a_out, 0x50, 1, 3);
            a_atom = static_cast<const LinearMotorAtom*>(a_atom) + 1;
            break;
        case hkpConstraintAtom::k2DAng:
            AddNeeds(a_out, 0x40, 2, 2);
            a_atom = static_cast<const hkp2dAngConstraintAtom*>(a_atom) + 1;
            break;
        case hkpConstraintAtom::kAng: {
            const AngularAtom* angular = static_cast<const AngularAtom*>(a_atom);
            AddNeeds(a_out, angular->numConstrainedAxes * 0x20, angular->numConstrainedAxes, angular->numConstrainedAxes);
            a_atom = angular + 1;
            break;
        }
        case hkpConstraintAtom::kAngLimit:
            AddNeeds(a_out, 0x30, 1, 1);
            a_atom = static_cast<const hkpAngLimitConstraintAtom*>(a_atom) + 1;
            break;
        case hkpConstraintAtom::kTwistLimit:
            AddNeeds(a_out, 0x30, 1, 1);
            a_atom = static_cast<const hkpTwistLimitConstraintAtom*>(a_atom) + 1;
            break;
        case hkpConstraintAtom::kConeLimit:
            AddNeeds(a_out, 0x30, 1, 1);
            a_atom = static_cast<const hkpConeLimitConstraintAtom*>(a_atom) + 1;
            break;
        case hkpConstraintAtom::kAngFriction: {
            const hkpAngFrictionConstraintAtom* friction = static_cast<const hkpAngFrictionConstraintAtom*>(a_atom);
            AddNeeds(a_out, friction->numFrictionAxes * 0x30, friction->numFrictionAxes, friction->numFrictionAxes * 2);
            a_atom = friction + 1;
            break;
        }
        case hkpConstraintAtom::kAngMotor:
            AddNeeds(a_out, 0x40, 1, 3);
            a_atom = static_cast<const hkpAngMotorConstraintAtom*>(a_atom) + 1;
            break;
        case hkpConstraintAtom::kRagdollMotor:
            AddNeeds(a_out, 0xC0, 3, 9);
            a_atom = static_cast<const hkpRagdollMotorConstraintAtom*>(a_atom) + 1;
            break;
        case hkpConstraintAtom::kPulley:
            AddNeeds(a_out, 0x40, 1, 1);
            a_atom = static_cast<const PulleyAtom*>(a_atom) + 1;
            break;
        case hkpConstraintAtom::kRackAndPinion:
            AddNeeds(a_out, 0x40, 1, 1);
            a_atom = static_cast<const RackAndPinionAtomb70080*>(a_atom) + 1;
            break;
        case hkpConstraintAtom::kCogWheel:
            AddNeeds(a_out, 0x40, 1, 1);
            a_atom = static_cast<const CogWheelAtomb70080*>(a_atom) + 1;
            break;
        case hkpConstraintAtom::kSetLocalTransforms:
            a_atom = static_cast<const hkpSetLocalTransformsConstraintAtom*>(a_atom) + 1;
            break;
        case hkpConstraintAtom::kSetLocalRotations:
            a_atom = static_cast<const LocalRotationsAtom*>(a_atom) + 1;
            break;
        case hkpConstraintAtom::kSetLocalTranslations:
            a_atom = static_cast<const LocalTranslationsAtom*>(a_atom) + 1;
            break;
        case hkpConstraintAtom::kSetupStabilization:
            a_atom = static_cast<const hkpSetupStabilizationAtom*>(a_atom) + 1;
            break;
        case hkpConstraintAtom::kBridge:
        case hkpConstraintAtom::kModifier_SoftContact:
        case hkpConstraintAtom::kModifier_MassChanger:
        case hkpConstraintAtom::kModifier_ViscousSurface:
        case hkpConstraintAtom::kModifier_MovingSurface:
        case hkpConstraintAtom::kModifier_IgnoreConstraint:
            return;
        default:
            break;
        }
    }
}
