// Source exposure: mixed (community headers; the 2013 map; the pinned image listing and its RTTI).
// Code origin: stamped as a twin of 0xb63590 (hkpHingeConstraintData_b63590); declarations from CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRagdollConstraintData_b65750: EXE_RTTI STANDIN; the class is hkpRagdollConstraintData
// SetInertiaStabilizationFactor: SYMBOLS(tesv-2013-map); spelled as in CommonLibSSE-NG, which gives the slot
// Atoms, atoms, ballSocket: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, factor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpHingeConstraintData_b63590.h"

// The merged hkpRagdollConstraintData (bshavok/hkpRagdollConstraintData_b87e20.h) has neither the virtual functions of the constraint
// data nor the atom that this function changes, so the class is written out under a suffixed name.
class hkpRagdollConstraintData_b65750 : public hkpConstraintData_b63590
{
public:
    hkResult SetInertiaStabilizationFactor(const float factor) override;  // compared: 0xb65750

    struct alignas(16) Atoms
    {
        std::uint8_t                unk00[0x148];  // 00
        hkpBallSocketConstraintAtom ballSocket;   // 148
    };
    static_assert(offsetof(Atoms, ballSocket) == 0x148, "Atoms::ballSocket offset");

    Atoms atoms;  // 20
};
static_assert(offsetof(hkpRagdollConstraintData_b65750, atoms) == 0x20, "hkpRagdollConstraintData_b65750::atoms offset");
static_assert(sizeof(hkpRagdollConstraintData_b65750) == 0x180, "hkpRagdollConstraintData_b65750 size");
