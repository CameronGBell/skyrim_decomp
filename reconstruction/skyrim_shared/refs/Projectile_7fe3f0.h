// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing; the executable's run-time type information; through the included headers, sibling symbol map).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_0_f2.cpp:394
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, NiPoint3: from the included headers, labelled there
// Projectile: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// GetGravity, linearVelocity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ApplyGravity, arMovementVector, afTimeDelta, NiACos, fValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// fGravity, fDrop, fX, fY, fZ, fOldLength, fNewZ, fNewLength, fCos, fAngle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_angleMin192afdc, g_angleMax192afd0: GUESS(low); as in the merged skyrim_shared/refs/TESObjectREFR_7fbf30.h
// Slot*, unk*: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "TESObjectREFR_2e6f30.h"

extern const float g_angleMin192afdc;  // data at 0x192afdc
extern const float g_angleMax192afd0;  // data at 0x192afd0

// The arc cosine of a number that may lie a little outside its range.
inline float NiACos(float fValue)
{
    if (fValue > -1.0f) {
        if (fValue < 1.0f) {
            return acosf(fValue);
        }
        return 0.0f;
    }
    return 3.1415927f;
}

class Projectile : public TESObjectREFR
{
public:
    virtual void SlotA2();  // A2
    virtual void SlotA3();  // A3
    virtual void SlotA4();  // A4
    virtual void SlotA5();  // A5
    virtual void SlotA6();  // A6
    virtual void SlotA7();  // A7
    virtual void SlotA8();  // A8
    virtual void SlotA9();  // A9
    virtual void SlotAA();  // AA
    virtual void SlotAB();  // AB
    virtual void SlotAC();  // AC
    virtual void SlotAD();  // AD
    virtual void SlotAE();  // AE
    virtual void SlotAF();  // AF
    virtual void SlotB0();  // B0
    virtual void SlotB1();  // B1
    virtual void SlotB2();  // B2
    virtual void SlotB3();  // B3
    virtual void SlotB4();  // B4
    virtual float GetGravity();  // B5

    bool ApplyGravity(const NiPoint3& arMovementVector, float afTimeDelta);  // compared: 0x7fe3f0

    std::uint32_t unk0A0[25];      // 0A0
    NiPoint3      linearVelocity;  // 104
};
static_assert(offsetof(Projectile, linearVelocity) == 0x104, "Projectile::linearVelocity offset");
