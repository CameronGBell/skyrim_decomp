// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing, community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveLoadManager: EXE_RTTI
// sprintf_s: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveLoadManager::FormatPlayTime, kPlayTimeFormat190b318, buffer, total, days, player, hours, minutes, kMsPerDay, kMsPerHour, kMsPerMinute: GUESS(low)
// g_player3230778, UpdatePlayTime: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: EXE_RTTI; through skyrim_shared/actors/PlayerCharacter_741580.h
// lastPlayingTimeUpdate, totalPlayingTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/PlayerCharacter_741580.h
#pragma once

#include "../actors/PlayerCharacter_741580.h"

#include <cstddef>
#include <cstdint>

extern "C" int sprintf_s(char* buffer, std::size_t size, const char* format, ...);

static_assert(0x988 == offsetof(PlayerCharacter, totalPlayingTime), "play time");

// Format of the play time text: three two-digit unsigned fields.
extern const char kPlayTimeFormat190b318[];

class BGSSaveLoadManager
{
public:
    // Updates the player's play time and writes it as days, hours and minutes into buffer.
    static void FormatPlayTime(char (&buffer)[0x104]);
};
