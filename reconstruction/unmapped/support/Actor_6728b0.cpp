// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6728b0 Actor::PlayPickUpSound
// CI hash: 0x6728b0 ?PlayPickUpSound@Actor@@QEAAXPEAUActorPickupForm@@_N1@Z
// Adapted bodies: none.
#include "Actor_6728b0.h"

// Prefer the item sound when available, then look up the paired defaults by form type.
static inline ActorPickupSound* ActorPickupSelect(ActorPickupForm* item, bool pickup, bool alternate)
{
    auto* pair = ActorPickupCast(item, 0, &ActorPickupSource, &ActorPickupTarget, 0);
    if (!alternate && pair) {
        if (pickup) {
            if (pair->pickup) {
                return pair->pickup;
            }
        } else if (pair->drop) {
            return pair->drop;
        }
    }

    const unsigned kind = item->kind;
    switch (kind) {
    case 26:
        return ActorPickupDefault(117 + !pickup);
    case 27:
        return ActorPickupDefault(119 + !pickup);
    case 30:
        return ActorPickupDefault(121 + !pickup);
    case 41:
        return ActorPickupDefault(115 + !pickup);
    case 46:
        if (alternate) {
            return item->alternate;
        }
        break;
    }

    auto* defaults = ActorPickupManager();
    if (!defaults->enabled[!pickup]) {
        return nullptr;
    }
    return defaults->sounds[!pickup];
}

// Play the item's pickup or drop sound at the actor, falling back to a type-specific default.
void Actor::PlayPickUpSound(ActorPickupForm* item, bool pickup, bool alternate)
{
    if (!item) {
        return;
    }

    ActorPickupHandle handle;
    handle.id = ~0u;
    handle.active = false;
    handle.state = 0;
    auto* sound = ActorPickupSelect(item, pickup, alternate);

    if (sound) {
        const float x = position.x;
        const float y = position.y;
        const float z = position.z;
        auto* descriptor = &sound->descriptor;
        ActorPickupBuild(ActorPickupAudio(), &handle, descriptor, 17);
        ActorPickupPlace(&handle, x, y, z);
        ActorPickupAttach(&handle, table->node(this));
        ActorPickupPlay(&handle);
    }
}
