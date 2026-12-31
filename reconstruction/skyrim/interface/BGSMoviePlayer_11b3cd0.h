// Source exposure: mixed (pinned image listing, community declarations and CrashLogger layout).
// Code origin: based on MoviePlayer_11b3e80, BGSMoviePlayer_11b3e10 and ItemList_904df0 in this project.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Movie allocation follows StandardItemData in ItemList_904df0.h.
// BGSMoviePlayer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the player base is used here
// MoviePlayer, currentMovie, pausedMovie, threadLoadedMovie, useThreadLoadedMovie: CRASHLOGGER_PDB(59818@2026.10.24)
// Movie: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the allocation gives the size, the generated type is empty
// BINK, BinkPause, bink, a_bink, a_pause, Function11b3e80: GUESS(low); follow MoviePlayer_11b3e80
// Function11b3cd0, Initialize, Open, a_path, a_option, a_first, a_last, a_size, mode, opening, unk08, unk29, scope, movie, opened, result: GUESS(low); inferred from the opening and failure paths
#pragma once

#include "generated/crashlogger_pdb/types/MoviePlayer.h"
#include "ItemList_904df0.h"

struct BINK;
extern "C" __declspec(dllimport) int BinkPause(BINK* a_bink, int a_pause);

struct Movie
{
    // Initialize the playback state before opening a file.
    Movie() { Initialize(); }
    void Initialize();  // callee at 0x11b2460
    bool Open(const char* a_path, bool a_first, bool a_option, bool a_last);  // callee at 0x11b1f30

    // Use the engine heap for movie storage.
    static void* operator new(std::size_t a_size)
    {
        if (g_memoryManagerState369ac98 != kInitialized904df0) {
            g_memoryManager369a810.Initialize(&g_memoryManagerState369ac98);
        }
        return g_memoryManager369a810.Allocate(a_size, 0, false);
    }

    BINK* bink;                // 00
    std::uint8_t unk08[0x1C];  // 08
    std::uint32_t mode;        // 24
    bool opening;              // 28
    std::uint8_t unk29[7];     // 29
};
static_assert(sizeof(Movie) == 0x30, "movie allocation size");

class BGSMoviePlayer : public MoviePlayer
{
public:
    bool Function11b3cd0(const char* a_path, bool a_option);
    void Function11b3e80();  // callee at 0x11b3e80
};
