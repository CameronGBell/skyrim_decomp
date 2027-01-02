// Source exposure: mixed (the pinned image listing; run-time type information; community headers; sibling sources; the sources of the included header).
// Code origin: declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ConeProjectile::IsFlagSet, from the merged contrib_missileprojectile/MissileProjectile_7f2ab0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_7_f2.cpp:40 (names)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_9_o2.cpp:1782 resembles ConeProjectile::IsFlagSet (not opened while drafting; nothing was adapted from it; CC0-1.0)
// ConeProjectile: EXE_RTTI STANDIN; partial view
// ProcessImpacts: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IsFlagSet, kFrameTime, a_bit: GUESS(low); as in the merged MissileProjectile_7f2ab0.h
// kUnk0, kProcessedImpacts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); bit numbers here, masks there
// Projectile, BSSimpleList, IsEmpty: from the included header, labelled there
#pragma once

#include <cstdint>

#include "skyrim_shared/refs/Projectile_7e1e60.h"

// A projectile that widens as it flies. Partial view: its members are left out.
class ConeProjectile : public Projectile
{
public:
    static constexpr std::uint32_t kUnk0 = 0;
    static constexpr std::uint32_t kProcessedImpacts = 22;
    // The time of one frame in seconds.
    static constexpr float kFrameTime = 0.0333f;

    bool ProcessImpacts() override;  // AC, compared: 0x7e1b60

    // Whether the flag with this bit number is set.
    bool IsFlagSet(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1) != 0; }
};
