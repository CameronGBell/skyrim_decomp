// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Form7557c0: GUESS(low) STANDIN
// Form7557c0::unknown00, Form7557c0::formID, a_form: GUESS(low)
// PlayerCharacter::Function7557c0, PlayerCharacter::table, Entry7557c0::value, Table7557c0::GetAt: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: GUESS(low) STANDIN; the name this unit was drafted with; declared in the included skyrim_shared/actors/PlayerCharacter_741580.h, which names its own source
// table: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// Table7557c0, Entry7557c0: STANDIN GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
#pragma once

#include "PlayerCharacter_741580.h"

#include <cstddef>
#include <cstdint>

struct Form7557c0
{
    std::uint8_t  unknown00[0x14];  // 00
    std::uint32_t formID;           // 14
};
static_assert(offsetof(Form7557c0, formID) == 0x14, "Form7557c0::formID offset");
