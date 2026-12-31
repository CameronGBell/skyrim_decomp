// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling code through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd52090 GFxMovieRoot::PlaceClipOnLevel
// Adapted bodies: none
#include "GFxMovieRoot_d52090.h"

// Puts a movie clip on a level that is still free; the clip of level 0 becomes the main one.
bool GFxMovieRoot::PlaceClipOnLevel(std::int32_t a_level, GFxSprite* a_sprite)
{
    std::uint32_t index;
    for (index = 0; index < levels.size; ++index) {
        if (levels.data[index].level >= a_level) {
            if (levels.data[index].level == a_level) {
                return false;
            }
            break;
        }
    }
    flags |= kLevelsChanged;
    const LevelEntry_d52090 level(a_level, a_sprite);
    levels.InsertAt(index, level);
    a_sprite->StoreLevel(a_level);
    if (a_level == 0) {
        UseMainClip(a_sprite);
    }
    flags |= kUnkFlag80;
    return true;
}
