// Source exposure: mixed (pinned image listing; CrashLogger PDB names, RTTI).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// SaveLoadGame, SaveLoadGame::flags, gSaveLoadGame: GUESS(low)
// Character::UpdateCachedValueData_1405ED420, Character::UpdateMovementSpeed: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/PlayerCharacter_741580.h
// Character::Function6c6860: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// Character: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: EXE_RTTI; through skyrim_shared/actors/PlayerCharacter_741580.h
#pragma once

#include "PlayerCharacter_741580.h"

#include <cstddef>
#include <cstdint>

struct SaveLoadGame
{
    std::uint8_t  unk00[0x340];
    std::uint32_t flags;  // 0x340
};
static_assert(offsetof(SaveLoadGame, flags) == 0x340, "SaveLoadGame::flags offset");

extern SaveLoadGame* gSaveLoadGame;
