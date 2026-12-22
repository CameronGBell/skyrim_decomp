// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// BGSMoviePlayer, BGSMoviePlayer::BGSMoviePlayer: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x644690 BGSMoviePlayer::BGSMoviePlayer
#include "BGSMoviePlayer_644690.h"

// Constructs BGSMoviePlayer, configures audio enablement from audio flags, and registers as an input sink.
BGSMoviePlayer::BGSMoviePlayer() : playbackFlag(false)
{
    SetAudioEnabled(
        ((GetMovieAudioState()->audioFlags & 1u) != 0) &&
        !MovieTestBit(GetMovieAudioState()->audioFlags, 5));
    gMovieInputDispatcher->AddInputSink(this);
}
