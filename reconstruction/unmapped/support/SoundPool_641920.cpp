// Source exposure: mixed (pinned image listing, community and symbol names through the audio header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x641920 SoundPool::TryPlay
// CI hash: 0x641920 ?TryPlay@SoundPool@@QEAA_NPEBUSound@1@AEBUNiPoint3@@PEAX@Z
// Adapted bodies: none.
#include "SoundPool_641920.h"

// Reuses an idle handle or the oldest one playing a more distant sound.
bool SoundPool::TryPlay(const Sound* sound, const NiPoint3& position, void* follow)
{
    if (!sound || !Sound::DoAudibilityTest(sound, position)) {
        return false;
    }

    Handle* best = nullptr;
    const auto listener = BSAudioManager::GetSingleton()->GetListenerPosition();
    const float x = listener->x - position.x;
    const float y = listener->y - position.y;
    const float z = listener->z - position.z;
    const float range = sound->GetMaxAudibleDistance();
    const float limit = range > 1.0f ? range : 1.0f;
    const float distance = (x * x + y * y + z * z) / (limit * limit);
    for (unsigned i = 0; i < size; ++i) {
        if (!data[i].IsValid()) {
            best = &data[i];
            break;
        }
        if (distance < data[i].distance && (!best || best->time > data[i].time)) {
            best = &data[i];
        }
    }

    if (best) {
        best->time = timeGetTime();
        best->distance = distance;
        best->Stop();
        if (Sound::DoAudibilityTest(sound, position)) {
            CreateSound(BSAudioManager::GetSingleton(), best, &sound->descriptor, 0x10);
            if (follow) {
                best->Follow(follow);
            }
            best->SetPosition(position.x, position.y, position.z);
            best->Play();
        }
    }
    return true;
}
