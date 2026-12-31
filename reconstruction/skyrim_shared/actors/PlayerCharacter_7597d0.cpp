// Source exposure: mixed (the pinned image listing; community declarations; run-time type names; through the header, bscore/BSTScatterTable.h, labelled there).
// Code origin: the bodies named under Adapted bodies in the header are adapted from merged units; the rest is read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x7597d0 PlayerCharacter_7597d0::AddUnwitnessedStolenValue
// CI hash: 0x7597d0 ?AddUnwitnessedStolenValue@PlayerCharacter_7597d0@@QEAAXPEBVTESFaction@@H@Z
// 0x759990 PlayerCharacter_7597d0::AddWitnessedStolenValue
// CI hash: 0x759990 ?AddWitnessedStolenValue@PlayerCharacter_7597d0@@QEAAXPEBVTESFaction@@H@Z
// Adapted bodies: see the header
// value: GUESS(low)
#include "PlayerCharacter_7597d0.h"

// Adds to the value of the goods stolen from the faction without a witness.
void PlayerCharacter_7597d0::AddUnwitnessedStolenValue(const TESFaction* a_owner, std::int32_t a_amount)
{
    if (a_owner) {
        const std::int32_t value = GetUnwitnessedStolenValue(a_owner) + a_amount;
        SetUnwitnessedStolenValue(a_owner, value);
    }
}

// Adds to the value of the goods the player was seen stealing from the faction.
void PlayerCharacter_7597d0::AddWitnessedStolenValue(const TESFaction* a_owner, std::int32_t a_amount)
{
    if (a_owner) {
        const std::int32_t value = GetWitnessedStolenValue(a_owner) + a_amount;
        SetWitnessedStolenValue(a_owner, value);
    }
}
