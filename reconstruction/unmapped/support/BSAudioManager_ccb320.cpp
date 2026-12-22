// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xccb320 BSAudioManager::BuildSoundDataFromDescriptor
// Adapted bodies: none.
#include "BSAudioManager_ccb320.h"

#include <intrin.h>

// Create and queue the sound described by the descriptor, returning its handle on success.
bool BSAudioManager::BuildSoundDataFromDescriptor(BSAudioBuildHandle& handle,
    BSAudioBuildDescriptor* descriptor, unsigned flags)
{
    BSAudioBuildScope scope;
    bool success = false;
    BSAudioBuildData data;
    handle.reset(-1);
    if (descriptor->fill(data)) {
// Reserve a unique sound identifier across threads.
        unsigned id = _InterlockedIncrement(&BSAudioBuildCounter);
        auto* sound = BSAudioBuildProvider->create(data);
        if (sound) {
            unsigned defaults = data.flags;
            if (flags & 7) {
                defaults &= ~7u;
            }
            if (flags & 0x3800) {
                defaults &= ~0x3800u;
            }

            sound->flags = flags | defaults;
            sound->id = id;
            sound->apply(data);
            BSAudioBuildRegister(sound->id, data.flags, &BSAudioBuildTable, &entries);
            {
                BSAudioBuildRef pending{nullptr};
                BSAudioBuildQueue(25, sound->id, 0, sound, pending, &BSAudioBuildToken);
// The queue assumes ownership on success.
                pending.object = nullptr;
            }
            handle.reset(sound->id);
            success = true;
        }
    }
    return success;
}
