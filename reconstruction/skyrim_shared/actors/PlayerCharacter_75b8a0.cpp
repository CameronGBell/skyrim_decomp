// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: PlayerCharacter::ClearAssumedIdentity and PlayerCharacter::GetAssumedIdentity.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x75b8a0 PlayerCharacter::ClearAssumedIdentity
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_7_o2.cpp:968
// Adapted bodies: PlayerCharacter::ClearAssumedIdentity and PlayerCharacter::GetAssumedIdentity, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// bCleared, pIdentity: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "PlayerCharacter_75b8a0.h"

// Ends it that others take the player for an actor; given an actor, only if it is that one. Returns whether there was something to end.
bool PlayerCharacter::ClearAssumedIdentity(Actor* apActorMatch)
{
    bool bCleared = false;
    Actor* pIdentity = GetAssumedIdentity();
    if (pIdentity && (!apActorMatch || apActorMatch == pIdentity)) {
        hAssumedIdentity = g_invalidHandle219e55c;
        ClearCachedFactionFightReaction(true);
        bCleared = true;
    }
    return bCleared;
}
