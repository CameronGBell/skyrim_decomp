// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// BGSMoviePlayer, BGSMoviePlayer::BGSMoviePlayer, MoviePlayer: CRASHLOGGER_PDB(59818@2026.10.24)
// MovieArrayStorage, MovieArrayCount, MovieEventSinkArray, MovieSpinLock, MovieMusicEventSource, MovieInputEventSink, MovieAudioState, MovieInputDispatcher, gMovieInputDispatcher, playbackFlag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MoviePlayer
{
public:
    MoviePlayer();
    virtual ~MoviePlayer();

    void SetAudioEnabled(bool enabled);

    std::uint8_t unk08[0x50];
};
static_assert(sizeof(MoviePlayer) == 0x58, "MoviePlayer size");

class MovieArrayStorage
{
public:
    MovieArrayStorage();
    ~MovieArrayStorage();

    void* data;
    std::uint32_t capacity;
};
static_assert(sizeof(MovieArrayStorage) == 0x10, "MovieArrayStorage size");

class MovieArrayCount
{
public:
    MovieArrayCount();

    std::uint32_t count;
};
static_assert(sizeof(MovieArrayCount) == 0x04, "MovieArrayCount size");

class MovieEventSinkArray : public MovieArrayStorage, public MovieArrayCount
{
public:
    MovieEventSinkArray() = default;
    ~MovieEventSinkArray();
};
static_assert(sizeof(MovieEventSinkArray) == 0x18, "MovieEventSinkArray size");

struct MovieSpinLock
{
    MovieSpinLock() : owningThread(0), lockCount(0) {}

    std::uint32_t owningThread;
    std::uint32_t lockCount;
};
static_assert(sizeof(MovieSpinLock) == 0x08, "MovieSpinLock size");

class MovieMusicEventSource
{
public:
    MovieMusicEventSource() : notifying(false) {}
    ~MovieMusicEventSource();

    MovieEventSinkArray sinks;
    MovieEventSinkArray pendingRegisters;
    MovieEventSinkArray pendingUnregisters;
    MovieSpinLock lock;
    bool notifying;
};
static_assert(offsetof(MovieMusicEventSource, lock) == 0x48, "lock offset");
static_assert(offsetof(MovieMusicEventSource, notifying) == 0x50, "notifying offset");
static_assert(sizeof(MovieMusicEventSource) == 0x58, "MovieMusicEventSource size");

class MovieInputEventSink
{
public:
    virtual ~MovieInputEventSink();
};
static_assert(sizeof(MovieInputEventSink) == 0x08, "MovieInputEventSink size");

struct MovieAudioState
{
    std::uint8_t unk00[0x16C];
    std::uint32_t audioFlags;
};
static_assert(offsetof(MovieAudioState, audioFlags) == 0x16C, "audioFlags offset");

MovieAudioState* GetMovieAudioState();

class MovieInputDispatcher
{
public:
    void AddInputSink(MovieInputEventSink* sink);
};

extern MovieInputDispatcher* gMovieInputDispatcher;

inline bool MovieTestBit(std::uint32_t flags, std::uint32_t bit)
{
    return ((flags >> bit) & 1u) != 0;
}

class BGSMoviePlayer : public MoviePlayer, public MovieMusicEventSource, public MovieInputEventSink
{
public:
    BGSMoviePlayer();
    ~BGSMoviePlayer() override;

    bool playbackFlag;
};
static_assert(offsetof(BGSMoviePlayer, playbackFlag) == 0xB8, "playbackFlag offset");
static_assert(sizeof(BGSMoviePlayer) == 0xC0, "BGSMoviePlayer size");
