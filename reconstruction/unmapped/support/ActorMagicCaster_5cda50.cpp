// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x5cda50 ActorMagicCaster::sub_14054F880
// Adapted bodies: none
#include "ActorMagicCaster_5cda50.h"

// Ensures the indexed sound handle is initialized, restarts it if playing, updates its position, and plays it.
void ActorMagicCaster::sub_14054F880(std::uint32_t a_index)
{
    SoundHandle_5cda50* const sound = &sounds[a_index];
    if (!sound->IsValid()) {
        RequestSound(a_index, 0);
    }
    if (sound->IsValid()) {
        if (sound->IsPlaying()) {
            sound->Stop();
        }
        PosNode_5cda50* const node = GetPosNode();
        sound->SetPosition(node->x, node->y, node->z);
        sound->Play();
    }
}
