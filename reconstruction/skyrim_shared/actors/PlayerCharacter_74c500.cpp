// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x74c500 PlayerCharacter::SetIsAMurderer
// Adapted bodies: none
#include "PlayerCharacter_74c500.h"

// Marks the player as a murderer and counts it. The counter is held by
// above the flag store, while the listing keeps the flag store first.
void PlayerCharacter::SetIsAMurderer()
{
    std::uint32_t& counter = crimeCounts[4];
    murder = 1;
    ++counter;
}
