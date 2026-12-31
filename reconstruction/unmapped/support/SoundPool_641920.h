// Source exposure: mixed (pinned image listing, community and symbol names through the audio header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSoundDescriptorForm, BSAudioManager, NiPoint3: from BGSSoundDescriptorForm_559c60.h, labelled there
// SoundPool, Sound, Handle, IsValid, Stop, SetPosition, Play, Follow, TryPlay, descriptor, time, distance, data, size, CreateSound, timeGetTime: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include "../../skyrim_shared/audio/BGSSoundDescriptorForm_559c60.h"

extern "C" __declspec(dllimport) unsigned __stdcall timeGetTime();

struct SoundPool
{
    struct Sound : BGSSoundDescriptorForm
    {
        std::uint8_t unk00[0x20];
        std::uint64_t descriptor;
    };

    struct Handle
    {
        bool IsValid() const;
        void Stop();
        void Follow(void* object);
        void SetPosition(float x, float y, float z);
        bool Play();

        std::uint64_t unk00[2];
        std::uint64_t time;   // 10
        float distance;       // 18
    };

    Handle* data;
    std::uint64_t unk08;
    unsigned size;

    bool TryPlay(const Sound* sound, const NiPoint3& position, void* follow);
};

void CreateSound(BSAudioManager* audio, SoundPool::Handle* output,
                 const std::uint64_t* descriptor, unsigned flags);
