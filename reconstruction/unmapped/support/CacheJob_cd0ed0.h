// Source exposure: mixed (the pinned image listing and the sources credited in the included headers).
// Code origin: original reconstruction using the pinned image listing and the task and manager declarations in AudioLoadToCacheTask_cd0fc0.h.
// SPDX-License-Identifier: CC0-1.0
// CacheJob_cd0ed0, LoadableSound_cd0ed0: GUESS(low) STANDIN; extends the task and sound declarations through the load operation
// Run, Slot02, Slot03, Slot04, Slot05, Load, IsCached, AddToCache, a_manager, a_key, a_sound, context, key: GUESS(low)
#pragma once

#include "bsaudio/AudioLoadToCacheTask_cd0fc0.h"

class LoadableSound_cd0ed0 : public BSXAudio2GameSound
{
public:
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual bool Load();  // 06
};

// noexcept: the pinned caller has a live context but cleanup coverage begins only at the following load call.
bool IsCached(BSAudioManager* a_manager, std::uint64_t a_key) noexcept;  // callee at 0xccd550
void AddToCache(BSAudioManager* a_manager, BSGameSound* a_sound);  // callee at 0xcd03e0

class CacheJob_cd0ed0 : public AudioLoadToCacheTask
{
public:
    void Run();
};
