// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB layout).
// Code origin: original reconstruction from the pinned image listing; the player and movie layout follow BGSMoviePlayer_11b3cd0.h, MoviePlayer_11b3e80.h and BinkPlayback_11b1be0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSMoviePlayer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the player base is used here
// VideoPlayer, PlayVideo: GUESS(low)
// Movie: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the allocation gives the size, the generated type is empty
// Movie::Initialize, BGSMoviePlayer::Function11b3e80: GUESS(low); the PDB name table has no entry at these addresses
// BinkPlayback, BinkPlayback::Play, BINK, BinkPause: from BinkPlayback_11b1be0.h and MoviePlayer_11b3e80.h
// a_name, a_flagA to a_flagH, result: GUESS(low); the parameter positions match the PlayVideo callers in GameFunctions_35e390 and FreeFunction_a252e0
#pragma once

#include <cstddef>
#include <cstdint>

#include "generated/crashlogger_pdb/types/MoviePlayer.h"
#include "ItemList_904df0.h"

struct BINK;
extern "C" __declspec(dllimport) std::int32_t BinkPause(BINK* a_bink, std::int32_t a_pause);  // import slot 0x17c9290

// The playback state of one movie, as far as the movie player starts it.
class BinkPlayback
{
public:
    bool Play(const char* a_name, bool a_arg2, bool a_quiet, bool a_arg4, bool a_preload, bool a_letterBoxed,
              bool a_flag7, bool a_flag8);  // callee at 0x11b1be0

    BINK*         bink;      // 00
    void*         textures;  // 08
    std::uint32_t frame;     // 10
    std::uint32_t unk14;     // 14
    float         scale;     // 18
    float         x;         // 1C
    float         y;         // 20
    std::uint32_t state;     // 24
    bool          starting;  // 28
};

// One movie held by the player.
struct Movie : public BinkPlayback
{
    // Starts the playback state before the movie is opened.
    Movie() { Initialize(); }
    void Initialize();  // callee at 0x11b2460

    // Uses the engine heap for movie storage.
    static void* operator new(std::size_t a_size)
    {
        if (g_memoryManagerState369ac98 != kInitialized904df0) {
            g_memoryManager369a810.Initialize(&g_memoryManagerState369ac98);
        }
        return g_memoryManager369a810.Allocate(a_size, 0, false);
    }
};
static_assert(sizeof(Movie) == 0x30, "movie allocation size");

// The player that owns the current, paused and thread-loaded movie.
class BGSMoviePlayer : public MoviePlayer
{
public:
    bool Function11b3b50(const char* a_name, bool a_flagA, bool a_flagB, bool a_flagC, bool a_flagD, bool a_flagE,
                         bool a_flagF, bool a_flagG, bool a_flagH);  // compared: 0x11b3b50
    void Function11b3e80();                                         // callee at 0x11b3e80
};
