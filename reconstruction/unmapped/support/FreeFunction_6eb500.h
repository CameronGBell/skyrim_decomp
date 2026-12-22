// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function6eb500, Actor_6eb500, Package_6eb500, gDefaultActor_6eb500, IsEngaging_6eb500, GetType_6eb500: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Actor_6eb500;

struct Package_6eb500 {
    std::uint8_t unk00[0x24];
    std::uint8_t kind24;
};
static_assert(offsetof(Package_6eb500, kind24) == 0x24, "Package_6eb500::kind24 offset");

extern Actor_6eb500* gDefaultActor_6eb500;

bool IsEngaging_6eb500(Actor_6eb500* a_actor);
std::uint32_t GetType_6eb500(Package_6eb500* a_package);

bool Function6eb500(void* a_unused, Actor_6eb500* a_actor, Package_6eb500* a_package);
