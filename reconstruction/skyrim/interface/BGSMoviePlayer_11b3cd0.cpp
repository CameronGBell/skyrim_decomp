// Source exposure: mixed (pinned image listing, community declarations and CrashLogger layout).
// Code origin: based on MoviePlayer_11b3e80, BGSMoviePlayer_11b3e10 and ItemList_904df0 in this project.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Movie allocation follows StandardItemData in ItemList_904df0.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11b3cd0 BGSMoviePlayer::Function11b3cd0
#include "BGSMoviePlayer_11b3cd0.h"

// Pause current playback and restore it if the next movie fails to open.
bool BGSMoviePlayer::Function11b3cd0(const char* a_path, bool a_option)
{
    ContextScope904df0 scope(73);
    if (currentMovie) {
        BinkPause(currentMovie->bink, 1);
        pausedMovie = currentMovie;
        currentMovie = nullptr;
    }

    if (useThreadLoadedMovie && threadLoadedMovie) {
        currentMovie = threadLoadedMovie;
        threadLoadedMovie = nullptr;
        useThreadLoadedMovie = false;
    } else {
        currentMovie = new Movie;
    }

    Movie* const movie = currentMovie;
    movie->mode = 2;
    movie->opening = true;
    bool opened = movie->Open(a_path, true, a_option, false);
    movie->opening = false;
    bool result;
    if (!opened) {
        result = false;
        Function11b3e80();
    } else {
        result = true;
    }
    return result;
}
