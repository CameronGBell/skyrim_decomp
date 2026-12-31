// Near miss: 87.65% | register-schedule
// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Labels: v2
// 0x29a9c0 BGSLocation::Function29a9c0
#include "include/29a9c0/BGSLocation_29a9c0.h"

// The location is cleared when every boss reference that still counts is cleared. A location that
// has just become cleared plays the cleared music when it has the keyword for it, sends the event,
// and marks itself for the save.
bool BGSLocation::Function29a9c0(std::uint32_t a_currentHours, bool a_force)
{
    const std::uint32_t elapsedHours = a_currentHours - lastChecked;
    if (!a_force && elapsedHours == 0) {
        return cleared;
    }

    const bool wasCleared = cleared;
    lastChecked = a_currentHours;
    TESForm* const bossType = Function154440(kDefaultBossRefType);
    std::uint32_t clearedCount = 0;
    std::uint32_t total = 0;
    const std::uint32_t count = specialRefs.size;
    for (std::uint32_t i = 0; i < count; ++i) {
        const SpecialRefData& entry = specialRefs.data[i];
        if (reinterpret_cast<TESForm*>(entry.type) == bossType) {
            bool stillCleared = false;
            if (!Function29ade0(entry.refData.refID)) {
                Pair29b0b0 info = { 0, 0 };
                if (Function29b0b0(entry.refData.refID, &info)) {
                    stillCleared = (info.first & 1) != 0;
                    if (stillCleared && a_currentHours != 0 && info.second != 0) {
                        stillCleared = !TESObjectCELL::isCellReset(a_currentHours, info.second, cleared);
                    }
                }
                ++total;
                if (stillCleared) {
                    ++clearedCount;
                }
            }
        }
    }
    if (total != 0) {
        cleared = clearedCount >= total;
    }

    if (wasCleared != cleared && cleared) {
        if (HasKeyword(reinterpret_cast<BGSKeyword*>(Function154440(kDefaultClearedKeyword)))) {
            auto* const music = static_cast<BGSMusicType*>(Function154440(kDefaultClearedMusic));
            if (music) {
                BSMusicEvent event = { music->AsMusicType(), BSMusicEvent::MUSIC_MESSAGE_TYPE::kAdd };
                g_musicEventSink31a57a0->ProcessEvent(&event, nullptr);
            }
            LocationCleared::Event event;
            LocationCleared::GetEventSource()->SendEvent(&event);
        }
        everCleared = true;
        AddChange(kChangeCleared);
    }
    return cleared;
}
