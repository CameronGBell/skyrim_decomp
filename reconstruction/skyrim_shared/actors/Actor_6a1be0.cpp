// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6a1be0 Actor::PlayASound
// Adapted bodies: none
#include "Actor_6a1be0.h"

// Builds and plays a sound for a_formID on this actor, attaching it to 3D unless flag 0x2 is set, and updates voiceTimer.
BSSoundHandle Actor::PlayASound(std::uint32_t a_formID, bool a_unk03, std::uint32_t a_flags)
{
    (void)a_unk03;
    BSSoundHandle handle;
    BSAudioManager::GetSingleton()->BuildSoundDataFromDescriptor(&handle, a_formID, a_flags);
    if (Get3D1(false) && (a_flags & 0x2u) == 0) {
        handle.SetPosition(position.x, position.y, position.z);
        handle.SetObjectToFollow(Get3D2());
    }
    handle.Play();
    voiceTimer = static_cast<float>(handle.GetDuration()) * 0.001f;
    return handle;
}
