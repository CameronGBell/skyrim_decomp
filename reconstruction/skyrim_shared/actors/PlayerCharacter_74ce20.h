// Source exposure: mixed (CrashLogger PDB names; the pinned image listing, community declarations, RTTI).
// Code origin: original; the listing only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShowNotification: CRASHLOGGER_PDB(59818@2026.10.24)
// TESDataHandler::Function1c2280, TESDataHandler, Notices219e5c0, g_dataHandler219ded8, g_notices219e5c0, g_frameSeconds3275608, g_encumbranceNoticeInterval20b76c0, g_encumbranceNoticeText20ac098, pendingCount, text, soundName, skipIfQueued, immediately, show, gap000: GUESS(low)
// Actor::IsOverEncumbered: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
// PlayerCharacter::UpdateEncumbranceNotice74ce20: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: EXE_RTTI; through skyrim_shared/actors/PlayerCharacter_741580.h
// encumberedTimer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/PlayerCharacter_741580.h
#pragma once

#include "PlayerCharacter_741580.h"

#include <cstdint>

class TESDataHandler
{
public:
    bool Function1c2280() const;
};

class Notices219e5c0
{
public:
    std::uint8_t gap000[0x160];
    // 0x160
    std::uint32_t pendingCount;
};

extern TESDataHandler* g_dataHandler219ded8;
extern Notices219e5c0* g_notices219e5c0;
extern float g_frameSeconds3275608;
extern const float g_encumbranceNoticeInterval20b76c0;
extern const char* g_encumbranceNoticeText20ac098;

void ShowNotification(const char* text, const char* soundName, bool skipIfQueued);
