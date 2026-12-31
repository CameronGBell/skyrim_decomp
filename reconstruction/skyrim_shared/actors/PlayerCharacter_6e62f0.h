// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// CreateInventoryListHelper, g_playerOwnerInstance, Owner783f00_Function783f00: GUESS(low)
// Owner783f00: GUESS(low); a stand-in from the bsshader unit
// PlayerCharacter::CreateInventoryList: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included skyrim_shared/actors/PlayerCharacter_741580.h, which names its own source
#pragma once

#include "PlayerCharacter_741580.h"

class Owner783f00;

// Unnamed helper called first; no arguments in the target.
void CreateInventoryListHelper();

// Global owner object, loaded as the argument of the final call.
extern Owner783f00* g_playerOwnerInstance;

void Owner783f00_Function783f00(Owner783f00* a_owner);
