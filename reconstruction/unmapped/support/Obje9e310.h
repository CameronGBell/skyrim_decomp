// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obje9e310, Obje9e310::SetFixedTarget, Obje9e310::target, g_fixedTarget1a3fbf0, FixedTarget: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>
#include <cstdint>

struct FixedTarget;
extern const FixedTarget g_fixedTarget1a3fbf0;  // external: 0x1a3fbf0

class Obje9e310
{
public:
    // Points the member at a fixed object.
    void SetFixedTarget();

    std::uint8_t unknown00[0x8];  // 00
    const FixedTarget* target;  // 08
};
static_assert(offsetof(Obje9e310, target) == 0x8, "Obje9e310::target offset");
