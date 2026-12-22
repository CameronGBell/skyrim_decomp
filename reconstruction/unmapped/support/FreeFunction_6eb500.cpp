// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6eb500 Function6eb500
// Adapted bodies: none
#include "FreeFunction_6eb500.h"

// Allows non-engaging actors, the default actor, type-4 packages, or matching kind flags.
bool Function6eb500(void* a_unused, Actor_6eb500* a_actor, Package_6eb500* a_package)
{
    (void)a_unused;
    if (a_actor == gDefaultActor_6eb500) {
        return true;
    }
    if (!IsEngaging_6eb500(a_actor)) {
        return true;
    }
    if (GetType_6eb500(a_package) == 4u) {
        return true;
    }
    const std::uint8_t kind = a_package->kind24;
    return kind == 0x1au || kind == 0x2au;
}
