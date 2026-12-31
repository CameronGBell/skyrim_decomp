// Source exposure: mixed (the pinned image listing; through ActorMagicCaster_5cda50.h, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x5cd950 ActorMagicCaster_5cd950::StopSounds
// CI hash: 0x5cd950 ?StopSounds@ActorMagicCaster_5cd950@@QEAAXXZ
// Adapted bodies: none
#include "ActorMagicCaster_5cd950.h"

// Stops all sounds of the caster.
void ActorMagicCaster_5cd950::StopSounds()
{
    for (std::int32_t i = 0; i <= kLastSound; ++i) {
        sounds[static_cast<std::uint32_t>(i)].Stop();
    }
}
