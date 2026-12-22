// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the adapted body below; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd5a700 GFxSpriteDef::GFxSpriteDef
// CI hash: 0xd5a700 ??0GFxSpriteDef@@QEAA@PEAVGFxMovieDataDef@@@Z
// Adapted bodies: GFxResource::GFxResource follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxResource.cpp (MIT)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxSpriteDef_d5a700.h"

// An empty sprite: no frames, no labels, and the movie data it will be loaded from.
GFxSpriteDef::GFxSpriteDef(GFxMovieDataDef* a_movieData) :
    movieData(a_movieData), frameCount(0), frameLoading(0), unk50(nullptr), buttonState(0)
{
}
