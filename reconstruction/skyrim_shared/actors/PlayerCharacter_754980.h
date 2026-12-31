// Source exposure: mixed (CrashLogger PDB names; the pinned image listing, community declarations, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_defaultSoundID20cc2f0, g_defaultAssumeSuccess20cc2f4, g_defaultSoundState20cc2f8: GUESS(low)
// BSSoundHandle::IsValid: CRASHLOGGER_PDB(59818@2026.10.24); through bsaudio/BSSoundHandle_164a40.h
// BSSoundHandle::soundID, BSSoundHandle::assumeSuccess, BSSoundHandle::state, BSSoundHandle: CRASHLOGGER_PDB(59818@2026.10.24); the names this unit was drafted with; declared in the included bsaudio/BSSoundHandle_164a40.h, which names its own source
// PlayerCharacter::Function754980, PlayerCharacter::loopSoundCounter: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: EXE_RTTI; through skyrim_shared/actors/PlayerCharacter_741580.h
// unusedSound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/PlayerCharacter_741580.h
#pragma once

#include "PlayerCharacter_741580.h"

#include <cstdint>

static_assert(0xC == sizeof(BSSoundHandle), "a sound handle is twelve bytes");

// Field values of an empty sound handle.
extern std::uint32_t g_defaultSoundID20cc2f0;
extern bool          g_defaultAssumeSuccess20cc2f4;
extern std::uint32_t g_defaultSoundState20cc2f8;
