// Source exposure: mixed (community declarations and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6444f0 BGSMoviePlayer::Initialize
// Adapted bodies: none
#include "BGSMoviePlayer_6444f0.h"

// Makes the only movie player.
void BGSMoviePlayer::Initialize()
{
    AutoMemContext context(kMoviePlayerMemoryContext);
    g_moviePlayer33508d0 = new BGSMoviePlayer;
}
