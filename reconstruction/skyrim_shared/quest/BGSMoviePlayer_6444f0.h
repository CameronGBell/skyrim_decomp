// Source exposure: mixed (community declarations and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kMoviePlayerMemoryContext: GUESS(low)
// BGSMoviePlayer, g_moviePlayer33508d0: from BGSMoviePlayer_644780.h; AutoMemContext: from bscore/AutoMemContext.h; labelled there
#pragma once

#include "BGSMoviePlayer_644780.h"
#include "bscore/AutoMemContext.h"

// The allocation context of the movie player.
constexpr std::uint32_t kMoviePlayerMemoryContext = 0x49;
