// Source exposure: mixed (virtual slot names from CommonLibSSE-NG; shapes from the pinned image listing, CrashLogger PDB names, RTTI).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_skillPoints756ab0: GUESS(low); a global float passed as the points
// ActorValue, kSneak: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::Function756ab0: CRASHLOGGER_PDB(59818@2026.10.24) GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// IsInCombat: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; the name this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// UseSkill: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; the name this unit was drafted with; declared in the included skyrim_shared/actors/PlayerCharacter_741580.h, which names its own source
// PlayerCharacter: EXE_RTTI; through skyrim_shared/actors/PlayerCharacter_741580.h
#pragma once

#include "PlayerCharacter_741580.h"

enum class ActorValue : std::int32_t
{
    kSneak = 15
};

#include <cstdint>
#include <cstddef>

extern float g_skillPoints756ab0;
