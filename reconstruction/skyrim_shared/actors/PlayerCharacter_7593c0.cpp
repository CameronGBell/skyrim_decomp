// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7593c0 PlayerCharacter::Function7593c0
// Adapted bodies: none
#include "PlayerCharacter_7593c0.h"

// Looks up the creditor's crime record and returns the sum of its last two fields.
std::uint32_t PlayerCharacter::Function7593c0(const TESFaction* creditor) const
{
    std::uint32_t result = 0;
    if (creditor) {
        CrimeGold759270 gold;
        gold.unk08 = 0;
        gold.unk0C = 0;
        crimeGoldMap.Lookup(creditor, gold);
        result = gold.unk08 + gold.unk0C;
    }
    return result;
}
