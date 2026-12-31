// Source exposure: mixed (community declarations; the public Fallout 4 sibling decompilation; 2013 Skyrim map names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x75ba60 PlayerCharacter::IsInFaction
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_7_f4.cpp:1057 resembles IsInFaction (CC0-1.0). The fallback and virtual call were already in the project draft.
// Sibling source: fo4-private@1b765c70 src/Game/AI/PlayerCharacter.cpp:1847 similarity reported for IsInFaction, no body taken from it (author-permission).
// pIdentity: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Adapted bodies: none in this file. The header discloses its adapted bodies.
#include "PlayerCharacter_75ba60.h"

// Query the assumed identity if it resolves, otherwise use the player's own faction membership.
bool PlayerCharacter::IsInFaction(const TESFaction* a_faction) const
{
    const Actor* const pIdentity = GetAssumedIdentity();
    if (pIdentity) {
        return pIdentity->IsInFaction(a_faction);
    }
    return Actor::IsInFaction(a_faction);
}
