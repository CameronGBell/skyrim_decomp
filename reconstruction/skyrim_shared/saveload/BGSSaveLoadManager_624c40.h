// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveLoadManager, BGSSaveLoadManager::~BGSSaveLoadManager, BGSSaveLoadManager::ProcessEvent, BSTEventSink::~BSTEventSink, BSTEventSink::ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sprintf_s: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveLoadManager::Function624c40, kPlayTimeFormatLong190b198, kPlayTimeFormatShort190b1a8, kMsPerSecond, kMsPerMinute, kMsPerHour, buffer, total, hours, minutes, seconds, player, format, a_wideHours: GUESS(low)
// g_player3230778, UpdatePlayTime: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: GUESS(low); the name this unit was drafted with; declared in the included skyrim_shared/actors/PlayerCharacter_741580.h, which names its own source
// lastPlayingTimeUpdate, totalPlayingTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/PlayerCharacter_741580.h
#pragma once

#include "../actors/PlayerCharacter_741580.h"

#include <cstddef>
#include <cstdint>

extern "C" int sprintf_s(char* buffer, std::size_t size, const char* format, ...);

static_assert(0x988 == offsetof(PlayerCharacter, totalPlayingTime), "play time");

// Two formats for the play time text, three fields each: with and without a wide hours field.
extern const char kPlayTimeFormatLong190b198[];
extern const char kPlayTimeFormatShort190b1a8[];

class BGSSaveLoadManager
{
public:
    // Updates the player's play time and writes it as hours, minutes and seconds into buffer.
    void Function624c40(char (&buffer)[0x104], bool a_wideHours);
};
