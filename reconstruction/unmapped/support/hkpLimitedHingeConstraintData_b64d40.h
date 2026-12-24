// Source exposure: mixed (community headers; the 2013 map; the pinned image listing and its RTTI).
// Code origin: stamped as a twin of 0xb63590 (hkpHingeConstraintData_b63590); declarations from CommonLibSSE-NG
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpLimitedHingeConstraintData_b64d40: EXE_RTTI STANDIN; the class is hkpLimitedHingeConstraintData
// SetInertiaStabilizationFactor: SYMBOLS(tesv-2013-map); spelled as in CommonLibSSE-NG, which gives the slot
// Atoms, atoms, ballSocket: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00, factor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpHingeConstraintData_b63590.h"

// The merged hkpLimitedHingeConstraintData (bshavok/hkpLimitedHingeConstraintData_b507b0.h) has neither the virtual functions of the constraint
// data nor the atom that this function changes, so the class is written out under a suffixed name.
class hkpLimitedHingeConstraintData_b64d40 : public hkpConstraintData_b63590
{
public:
    hkResult SetInertiaStabilizationFactor(const float factor) override;  // compared: 0xb64d40

    struct alignas(16) Atoms
    {
        std::uint8_t                unk00[0xD8];  // 00
        hkpBallSocketConstraintAtom ballSocket;   // D8
    };
    static_assert(offsetof(Atoms, ballSocket) == 0xD8, "Atoms::ballSocket offset");

    Atoms atoms;  // 20
};
static_assert(offsetof(hkpLimitedHingeConstraintData_b64d40, atoms) == 0x20, "hkpLimitedHingeConstraintData_b64d40::atoms offset");
static_assert(sizeof(hkpLimitedHingeConstraintData_b64d40) == 0x110, "hkpLimitedHingeConstraintData_b64d40 size");
