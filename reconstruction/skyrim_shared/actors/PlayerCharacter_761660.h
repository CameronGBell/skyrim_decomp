// Source exposure: mixed (the pinned image listing; CrashLogger names, community declarations).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QueryProcess, gProcessQueryEnabled: GUESS(low)
// AIProcess: forward-declared in skyrim_shared/actors/Actor_6d32c0.h. That header credits the name.
// Function761660: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// PlayerCharacter: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included skyrim_shared/actors/PlayerCharacter_741580.h, which names its own source
// currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "PlayerCharacter_741580.h"

#include <cstdint>
#include <cstddef>

class AIProcess;

extern bool gProcessQueryEnabled;
bool QueryProcess(AIProcess* process);
