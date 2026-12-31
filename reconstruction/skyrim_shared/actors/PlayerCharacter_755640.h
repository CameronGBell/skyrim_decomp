// Source exposure: mixed (CrashLogger PDB names; the pinned image listing, community declarations, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShowNotification, GetCannotCastString: CRASHLOGGER_PDB(59818@2026.10.24)
// Function987240, a_wanted, a_reason, a_sound, a_flag, a_playSound: GUESS(low)
// Function755640: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: EXE_RTTI; through skyrim_shared/actors/PlayerCharacter_741580.h
// playerFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerFlags::viewFlags: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
#pragma once

#include "PlayerCharacter_741580.h"

#include <cstdint>

// The message text for a reason code.
const char* GetCannotCastString(std::uint32_t a_reason);
void ShowNotification(const char* a_message, const char* a_sound, bool a_flag);
void Function987240(std::uint32_t a_playSound);
