// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcd90c0 BSXAudio2GameSound::dtor_impl
// CI hash: 0xcd90c0 ??1BSXAudio2GameSound@@UEAA@XZ
// Adapted bodies: none.
#include "BSXAudio2GameSound_cd90c0.h"

// Detach the sound, release its source and buffer, and close both active streams.
BSXAudio2GameSound::~BSXAudio2GameSound()
{
    BSXAudio2GameSoundContext context(44);
    --g_BSXAudio2GameSoundCount;
    if (registration) {
        g_BSXAudio2GameSoundManager->Detach(registration);
        registration = nullptr;
    }
    handle.Reset();

    BSXAudio2GameSoundBuffer::operator delete(buffer);

    for (unsigned i = 0; i < 2; ++i) {
        auto* stream = streams[i];
        if (stream) {
            stream->Close();
        }
    }
}
