// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7e8440 Explosion::StartSounds
// Adapted bodies: none.
#include "Explosion_7e8440.h"

// Stop any active explosion sounds and start the descriptors configured on the base explosion form.
void Explosion::StartSounds()
{
    sound1.Stop();
    sound2.Stop();

    if (baseForm40 != nullptr) {
        ExplosionSoundDesc*   descriptors[2] = { baseForm40->soundDesc1, baseForm40->soundDesc2 };
        ExplosionSoundHandle* handles[2] = { &sound1, &sound2 };
        for (std::uint32_t i = 0u; i < 2u; ++i) {
            if (descriptors[i] != nullptr) {
                GetExplosionAudioManager()->BuildSoundDataFromDescriptor(
                    handles[i], &descriptors[i]->soundDef20, 0x10u);
                void* obj3D = Get3D2();
                if (obj3D != nullptr) {
                    handles[i]->SetPosition(posX, posY, posZ);
                    handles[i]->SetObjectToFollow(obj3D);
                }
                handles[i]->Play();
            }
        }
    }
}
