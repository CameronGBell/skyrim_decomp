// Code origin: declarations extended by hand from the local listings; names follow the community headers.
// Source exposure: mixed (community declarations, RTTI and the pinned image listing).
// SPDX-License-Identifier: GPL-3.0-only (powerof3/CommonLibSSE declarations, full text in licenses/CommonLibSSE-GPL-3.0.txt)
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// MagicItemData: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0) EXE_RTTI
// MagicItemData::GetCount, MagicItemData::GetEnabled: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// data18: GUESS(low)
// MagicItemData::GetName, MagicItemData::GetEquipState: COMMUNITY(powerof3/CommonLibSSE@654e55f7979c1733033d5dbef176e43827bac944, GPL-3.0); names only, the bodies are written from the target listing
// GetFormNameOf: GUESS(low); address 0x1e8460, TESForm::GetFormName reached with the form in the first argument
// GetPlayerEquipState: GUESS(low); address 0x940fc0, takes the player, the form and two zero arguments
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// unk08, unk10: GUESS(low); storage before data18, not read by the compared code
// PlayerCharacter: EXE_RTTI; through skyrim_shared/actors/PlayerCharacter_741580.h
// GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/PlayerCharacter_741580.h
#pragma once

#include "../actors/PlayerCharacter_741580.h"

#include <cstdint>
#include <cstddef>

const char* GetFormNameOf(void* a_form);
std::uint32_t GetPlayerEquipState(PlayerCharacter* a_player, void* a_form, std::int32_t a_arg3, std::int32_t a_arg4);

class MagicItemData
{
public:
    virtual const char* GetName();  // compared: 0x951d00
    virtual std::uint32_t GetEquipState();  // compared: 0x951d10
    virtual std::uint32_t GetCount();  // compared: 0x956d90
    virtual bool GetEnabled();  // compared: 0x951e80

    // Members before the pointer read by GetEnabled at offset 0x18.
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    void* data18;  // 18
};
static_assert(sizeof(MagicItemData) == 0x20, "MagicItemData size");
