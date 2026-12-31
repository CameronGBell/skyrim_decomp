// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x624c40 BGSSaveLoadManager::Function624c40
// Adapted bodies: none
#include "BGSSaveLoadManager_624c40.h"

namespace
{
    constexpr std::uint64_t kMsPerSecond = 1000;
    constexpr std::uint64_t kMsPerMinute = 60 * kMsPerSecond;
    constexpr std::uint64_t kMsPerHour = 60 * kMsPerMinute;
}

void BGSSaveLoadManager::Function624c40(char (&buffer)[0x104], bool a_wideHours)
{
    PlayerCharacter* player = g_player3230778;
    player->UpdatePlayTime();
    std::uint64_t total = player->totalPlayingTime;
    const std::uint64_t hours = total / kMsPerHour;
    total -= hours * kMsPerHour;
    const std::uint64_t minutes = total / kMsPerMinute;
    total -= minutes * kMsPerMinute;
    const std::uint64_t seconds = total / kMsPerSecond;
    const char* format = kPlayTimeFormatShort190b1a8;
    if (a_wideHours) {
        format = kPlayTimeFormatLong190b198;
    }
    sprintf_s(buffer, sizeof(buffer), format, hours, minutes, seconds);
}
