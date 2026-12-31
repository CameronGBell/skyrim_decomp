// Source exposure: mixed (the pinned image listing and its RTTI; community headers).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESAudio, ScriptedMusicState, BSTSingletonSDM: EXE_RTTI
// BGSMusicType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MusicStateSingleton5ead20, MusicTypeCount5ead20, MusicTypeStorage5ead20, MusicTypeArray5ead20: GUESS(low) STANDIN; the base stands for the BSTSingletonSDM instantiation of the run-time type information
// Free, GetData, Clear, capacity, unk04, heap, local, size, unk00, activeMusic, g_scriptedMusicState31dfd80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BGSMusicType;

namespace TESAudio
{
class ScriptedMusicState;
}

extern TESAudio::ScriptedMusicState* g_scriptedMusicState31dfd80;  // data at 0x31dfd80

// Forgets the one instance when it goes away.
class MusicStateSingleton5ead20
{
public:
    ~MusicStateSingleton5ead20() { g_scriptedMusicState31dfd80 = nullptr; }

    std::uint8_t unk00;  // 00
};

// The storage of a small array: two inline places, or a heap block once they no longer fit.
class MusicTypeStorage5ead20
{
public:
    void Free();  // callee at 0xce2900

    // The elements, wherever they are kept.
    BGSMusicType** GetData()
    {
        if (capacity < 0) {
            return local;
        }
        return heap;
    }

    std::int32_t  capacity;  // 00; negative while the elements are stored inline
    std::uint32_t unk04;     // 04
    union
    {
        BGSMusicType** heap;
        BGSMusicType*  local[2];
    };  // 08
};

// The element count of an engine array.
class MusicTypeCount5ead20
{
public:
    ~MusicTypeCount5ead20();  // callee at 0xce0ca0

    std::uint32_t size;  // 00
};

class MusicTypeArray5ead20 : public MusicTypeStorage5ead20, public MusicTypeCount5ead20
{
public:
    ~MusicTypeArray5ead20() { Clear(); }

    // Gives the storage back and forgets the elements.
    void Clear()
    {
        if (GetData()) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(MusicTypeArray5ead20) == 0x20, "MusicTypeArray5ead20 size");

namespace TESAudio
{
// Keeps the music types that scripts have added.
class ScriptedMusicState : public MusicStateSingleton5ead20
{
public:
    virtual ~ScriptedMusicState();  // 00; compared: 0x5ead20

    MusicTypeArray5ead20 activeMusic;  // 10
};
static_assert(sizeof(ScriptedMusicState) == 0x30, "ScriptedMusicState size");
}
