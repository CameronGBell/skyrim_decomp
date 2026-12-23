// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Adapted bodies: none.
// BGSMusicSingleTrack, BGSMusicSingleTrack::Create: CRASHLOGGER_PDB(59818@2026.10.24)
// MusicMemManager, MusicTrackBase, MusicCueStorage, MusicArrayAllocFunctorBase, MusicArrayAllocFunctor, MusicCueCount, MusicCueArray, MusicSoundHandle, g_musicMemManager, g_musicMemState, EnsureInit, Alloc, ReserveInit, storage, count, field20, field28, field30, cuePoints38, field50, field58, field60, handle68, handle74, soundID, flag, state: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class MusicMemManager {
public:
    void EnsureInit(std::uint32_t* a_state);
    void* Alloc(std::size_t a_size, std::uint32_t a_align, bool a_alignRequired);
};

extern MusicMemManager g_musicMemManager;
extern std::uint32_t g_musicMemState;

class MusicTrackBase {
public:
    MusicTrackBase();
    virtual ~MusicTrackBase();

    std::uint8_t unk08[0x18];
};
static_assert(sizeof(MusicTrackBase) == 0x20, "MusicTrackBase size mismatch");

struct MusicCueStorage {
    MusicCueStorage();
    ~MusicCueStorage();

    void* data;
    std::uint8_t unk08[0x08];
};
static_assert(sizeof(MusicCueStorage) == 0x10, "MusicCueStorage size mismatch");

class MusicArrayAllocFunctorBase {
public:
    virtual ~MusicArrayAllocFunctorBase() {}
};

class MusicArrayAllocFunctor : public MusicArrayAllocFunctorBase {
public:
    explicit MusicArrayAllocFunctor(MusicCueStorage* a_storage)
        : storage(a_storage)
    {}

    ~MusicArrayAllocFunctor() override {}

    MusicCueStorage* storage;
};
static_assert(sizeof(MusicArrayAllocFunctor) == 0x10, "MusicArrayAllocFunctor size mismatch");

struct MusicCueCount {
    MusicCueCount();
    ~MusicCueCount();

    void ReserveInit(MusicArrayAllocFunctorBase* a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);

    std::uint32_t count;
    std::uint32_t unk04;
};
static_assert(sizeof(MusicCueCount) == 0x08, "MusicCueCount size mismatch");

struct MusicCueArray : MusicCueStorage, MusicCueCount {
    MusicCueArray()
    {
        count = 0u;
        MusicArrayAllocFunctor functor(this);
        ReserveInit(&functor, 0u, 4u);
    }
};
static_assert(sizeof(MusicCueArray) == 0x18, "MusicCueArray size mismatch");

struct MusicSoundHandle {
    MusicSoundHandle()
        : soundID(0xFFFFFFFFu)
        , flag(false)
        , state(0u)
    {}

    std::uint32_t soundID;
    bool flag;
    std::uint8_t unk05[0x03];
    std::uint32_t state;
};
static_assert(sizeof(MusicSoundHandle) == 0x0C, "MusicSoundHandle size mismatch");

class BGSMusicSingleTrack : public MusicTrackBase {
public:
    BGSMusicSingleTrack()
        : field20(nullptr)
        , field28(nullptr)
        , field30(nullptr)
        , cuePoints38()
        , field50(nullptr)
        , field58(0u)
        , field60(nullptr)
        , handle68()
        , handle74()
    {}

    ~BGSMusicSingleTrack() override;

    static void* operator new(std::size_t a_size)
    {
        if (g_musicMemState != 2u) {
            g_musicMemManager.EnsureInit(&g_musicMemState);
        }
        return g_musicMemManager.Alloc(a_size, 0u, false);
    }

    BGSMusicSingleTrack* Create();

    void* field20;
    void* field28;
    void* field30;
    MusicCueArray cuePoints38;
    void* field50;
    std::uint32_t field58;
    std::uint32_t unk5C;
    void* field60;
    MusicSoundHandle handle68;
    MusicSoundHandle handle74;
};
static_assert(offsetof(BGSMusicSingleTrack, field20) == 0x20, "field20 offset mismatch");
static_assert(offsetof(BGSMusicSingleTrack, cuePoints38) == 0x38, "cuePoints38 offset mismatch");
static_assert(offsetof(BGSMusicSingleTrack, field50) == 0x50, "field50 offset mismatch");
static_assert(offsetof(BGSMusicSingleTrack, field58) == 0x58, "field58 offset mismatch");
static_assert(offsetof(BGSMusicSingleTrack, field60) == 0x60, "field60 offset mismatch");
static_assert(offsetof(BGSMusicSingleTrack, handle68) == 0x68, "handle68 offset mismatch");
static_assert(offsetof(BGSMusicSingleTrack, handle74) == 0x74, "handle74 offset mismatch");
static_assert(sizeof(BGSMusicSingleTrack) == 0x80, "BGSMusicSingleTrack size mismatch");
