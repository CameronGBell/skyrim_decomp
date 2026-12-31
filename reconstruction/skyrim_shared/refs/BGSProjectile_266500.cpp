// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x266500 BGSProjectile::Function266500
// Adapted bodies: none
#include "BGSProjectile_266500.h"

bool BGSProjectile::Function266500() const
{
    const std::uint32_t threshold = static_cast<std::uint32_t>(static_cast<std::int32_t>(tracerChance * 100.0f));
    static Generator_ce4400 generator;
    return (generator.Functionce44e0(0xFFFFFFFFu) % 100u) < threshold;
}
