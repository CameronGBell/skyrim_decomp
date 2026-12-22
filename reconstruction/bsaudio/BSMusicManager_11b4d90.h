// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: declarations follow BSMusicManager_11b5050; the body is original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMusicManager, BSIMusicType, BSMusicManager::musicQueue, BSMusicManager::current: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MusicTypeArray, MusicTypeArray::Release, MusicTypeArray::Clear, MusicTypeArray::entries, MusicTypeArray::room, MusicTypeArray::count, MusicTypeArray::unk0C, MusicTypeArray::unk14, BSMusicManager::unk00, BSMusicManager::unk08, BSMusicManager::Function11b4d90: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSIMusicType;

// The queue of music types: a heap block, its room and the number in use.
struct MusicTypeArray
{
    // Empties the queue and gives its storage back.
    void Clear()
    {
        if (entries) {
            Release();
            count = 0;
        }
    }

    void Release();  // callee at 0xce0ed0

    BSIMusicType** entries;  // 00
    std::uint32_t room;      // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t count;     // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(MusicTypeArray) == 0x18, "MusicTypeArray size");

class BSMusicManager
{
public:
    void Function11b4d90();  // compared: 0x11b4d90

    std::uint64_t unk00;        // 00
    std::uint64_t unk08;        // 08
    MusicTypeArray musicQueue;  // 10
    BSIMusicType* current;      // 28
};
static_assert(offsetof(BSMusicManager, musicQueue) == 0x10, "BSMusicManager::musicQueue offset");
static_assert(offsetof(BSMusicManager, current) == 0x28, "BSMusicManager::current offset");
