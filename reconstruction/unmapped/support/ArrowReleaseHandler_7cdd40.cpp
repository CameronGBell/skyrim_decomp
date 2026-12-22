// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7cdd40 ArrowReleaseHandler::Handle
// Adapted bodies: none.
#include "ArrowReleaseHandler_7cdd40.h"

// Look up the equipped entry when the actor has an active process.
static inline ArrowReleaseEntry* ArrowReleaseEquipped(ArrowReleaseActor* actor)
{
    return actor->process ? ArrowReleaseCurrent(actor->process, 0) : nullptr;
}

// Read the weapon associated with an equipped entry.
static inline ArrowReleaseWeapon* ArrowReleaseGetWeapon(ArrowReleaseEntry* entry)
{
    return entry->weapon;
}

// Accept both bows and crossbows.
static inline bool ArrowReleaseIsBow(ArrowReleaseWeapon* weapon)
{
    return weapon->type == 7 || weapon->type == 9;
}

// Release a drawn bow or crossbow and spend charge only when the enchantment is affordable.
bool ArrowReleaseHandler::Handle(ArrowReleaseActor* actor)
{
    auto* entry = ArrowReleaseEquipped(actor);
    auto* weapon = entry ? ArrowReleaseGetWeapon(entry) : nullptr;
    if (weapon && ArrowReleaseIsBow(weapon) && (actor->state >> 28) >= 9) {
        auto* enchantment = ArrowReleaseEnchantment(weapon, entry->extras ? entry->extras->data : nullptr);
        if (enchantment) {
            float cost = ArrowReleaseCost(enchantment, actor);
            float required = static_cast<float>(static_cast<int>(cost));
            if (!(cost - required >= 0.0f)) {
                required -= g_arrowReleaseChargeUnit;
            }
            auto& values = actor->values;
            if (!(values.table->get(&values, 64) >= required)) {
                enchantment = nullptr;
            } else {
                values.table->modify(&values, 2, 64, -cost);
            }
        }

        auto* extra = ArrowReleaseAcquire(entry);
        ArrowReleaseFire(weapon, actor, 0, enchantment, extra);
        actor->state = (actor->state & 0x0FFFFFFF) | 0xC0000000;
        ArrowReleaseReset(actor, -1);
        if (extra) {
            ArrowReleaseDrop(entry);
        }
    }
    return true;
}
