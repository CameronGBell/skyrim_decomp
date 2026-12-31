// Source exposure: mixed (names and one body from the sibling decompilation momusdigital/f4_decomp@ac7151ed; CrashLogger PDB names and layouts and community headers through GFxMovieRoot_d50680.h, labelled there; the pinned image listing).
// Code origin: adapted from the two bodies named under Adapted bodies; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: in this unit's header and in the header it includes.
// GFxMovieRoot::IsFocused (body): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the loop
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142100000_3_o2.cpp:643
// Adapted bodies: GFxMovieRoot::IsFocused, the loop from src/f4staging/f4blk_142100000_3_o2.cpp:643 of momusdigital/f4_decomp@ac7151ed (CC0-1.0), the comparison from GFxMovieRoot::ResetFocusForCharacter in the merged GFxMovieRoot_d50680.cpp (MIT).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd4b5c0 GFxMovieRoot::IsFocused
// CI hash: 0xd4b5c0 ?IsFocused@GFxMovieRoot@@QEAA_NPEAVCharacterd50680@@@Z
#include "GFxMovieRoot_d4b5c0.h"

// Says whether the character is the last focused one of any focus group.
bool GFxMovieRoot::IsFocused(Characterd50680* a_character)
{
    for (std::uint32_t i = 0; i < focusGroupCount; ++i) {
        // A group refers to its character weakly: Lock takes a reference, and the temporary owner gives it back after the test.
        if (OwnedRefd50680(focusGroups[i].lastFocused.Lock()).held == a_character) {
            return true;
        }
    }
    return false;
}
