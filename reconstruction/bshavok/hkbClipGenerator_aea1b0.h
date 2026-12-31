// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through the included header, community declarations and sibling names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaAnimationBinding: EXE_RTTI STANDIN; only what this function needs is declared
// animation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbClipGenerator_ae8210.h"

class hkaAnimationBinding
{
public:
    std::uint8_t unk00[0x18];  // 00
    const void*  animation;    // 18
};
static_assert(offsetof(hkaAnimationBinding, animation) == 0x18, "hkaAnimationBinding::animation offset");
