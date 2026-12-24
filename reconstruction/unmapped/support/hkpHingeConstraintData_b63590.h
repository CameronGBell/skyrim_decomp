// Source exposure: mixed (community headers; the 2013 map; the pinned image listing and its RTTI).
// Code origin: written from the pinned image listing; declarations from CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpHingeConstraintData_b63590: EXE_RTTI STANDIN; the class is hkpHingeConstraintData
// SetInertiaStabilizationFactor: SYMBOLS(tesv-2013-map); spelled as in CommonLibSSE-NG, which gives the slot
// hkpConstraintData_b63590: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; hkpConstraintData, with its virtual functions up to the one compared here
// SetMaxLinearImpulse, GetMaxLinearImpulse, SetSolvingMethod, GetInertiaStabilizationFactor, SolvingMethod, userData, Atoms, atoms: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpBallSocketConstraintAtom, type, solvingMethod, bodiesToNotify, velocityStabilizationFactor, maxImpulse, inertiaStabilizationFactor, ballSocket: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Clamp, unk00, factor, value, low, high: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkReferencedObject.h"
#include "../../generated/crashlogger_pdb/types/hkResult.h"

// The part all constraint data share. The merged hkpConstraintData declarations, such as the one in
// bshavok/hkBallAndSocketConstraintCinfo_10b5bf0.h, have none of these virtual functions.
class hkpConstraintData_b63590 : public hkReferencedObject
{
public:
    enum SolvingMethod
    {
        kStabilized = 0,
        kOld = 1
    };

    virtual void SetMaxLinearImpulse(float maxImpulse);                    // 03
    virtual float GetMaxLinearImpulse() const;                            // 04
    virtual void SetSolvingMethod(SolvingMethod method);                  // 05
    virtual hkResult GetInertiaStabilizationFactor(float& factor) const;  // 06
    virtual hkResult SetInertiaStabilizationFactor(const float factor);   // 07

    std::uint64_t userData;  // 10
};
static_assert(sizeof(hkpConstraintData_b63590) == 0x18, "hkpConstraintData size");

// The value itself, or the end of the range that it lies beyond.
inline float Clamp(float value, float low, float high)
{
    return value < low ? low : (value < high ? value : high);
}

// The atom that holds the two pivots of a constraint together.
struct hkpBallSocketConstraintAtom
{
    std::uint16_t type;                         // 00
    std::uint8_t  solvingMethod;                // 02
    std::uint8_t  bodiesToNotify;               // 03
    std::uint8_t  velocityStabilizationFactor;  // 04
    float         maxImpulse;                   // 08
    float         inertiaStabilizationFactor;   // 0C
};
static_assert(offsetof(hkpBallSocketConstraintAtom, inertiaStabilizationFactor) == 0x0C, "inertiaStabilizationFactor offset");
static_assert(sizeof(hkpBallSocketConstraintAtom) == 0x10, "hkpBallSocketConstraintAtom size");

// The merged hkpHingeConstraintData (bshavok/hkpHingeConstraintData_b50740.h) has neither the virtual functions of the constraint
// data nor the atom that this function changes, so the class is written out under a suffixed name.
class hkpHingeConstraintData_b63590 : public hkpConstraintData_b63590
{
public:
    hkResult SetInertiaStabilizationFactor(const float factor) override;  // compared: 0xb63590

    struct alignas(16) Atoms
    {
        std::uint8_t                unk00[0xA4];  // 00
        hkpBallSocketConstraintAtom ballSocket;   // A4
    };
    static_assert(offsetof(Atoms, ballSocket) == 0xA4, "Atoms::ballSocket offset");

    Atoms atoms;  // 20
};
static_assert(offsetof(hkpHingeConstraintData_b63590, atoms) == 0x20, "hkpHingeConstraintData_b63590::atoms offset");
static_assert(sizeof(hkpHingeConstraintData_b63590) == 0xE0, "hkpHingeConstraintData_b63590 size");
