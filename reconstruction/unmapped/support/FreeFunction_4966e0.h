// Source exposure: binary-analysis
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function4966e0, Setting_4966e0, TierEntry_4966e0, g_tier0_4966e0, g_tier1_4966e0, g_tier2_4966e0, g_tier3_4966e0, g_tier4_4966e0, unk00, value08, threshold00, a_category, a_level: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// Game setting entry holding an integer value at offset 0x08.
struct Setting_4966e0
{
    std::uint64_t unk00;    // 00
    std::int32_t  value08;  // 08
};
static_assert(offsetof(Setting_4966e0, value08) == 0x08, "Setting_4966e0::value08");

// Tier table row pairing a level threshold setting with a result value setting.
struct TierEntry_4966e0
{
    Setting_4966e0* threshold00;  // 00
    Setting_4966e0* value08;      // 08
};
static_assert(offsetof(TierEntry_4966e0, value08) == 0x08, "TierEntry_4966e0::value08");
static_assert(sizeof(TierEntry_4966e0) == 0x10, "TierEntry_4966e0 size");

extern TierEntry_4966e0 g_tier0_4966e0[5];  // global: 0x20b22d0
extern TierEntry_4966e0 g_tier1_4966e0[5];  // global: 0x20b2320
extern TierEntry_4966e0 g_tier2_4966e0[5];  // global: 0x20b2370
extern TierEntry_4966e0 g_tier3_4966e0[5];  // global: 0x20b23c0
extern TierEntry_4966e0 g_tier4_4966e0[5];  // global: 0x20b2410

// Selects one of five tier tables by category and returns the tier value for the given level.
std::int32_t Function4966e0(std::int32_t a_category, std::int32_t a_level);
