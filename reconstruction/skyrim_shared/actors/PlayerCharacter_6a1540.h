// Source exposure: mixed (community headers; the pinned image listing, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Controller6a1540, Local6a1540, Function2f0c30, Function722110, Function15a8050, Function1066290, x, y, z, w, self, a_angle, controller, a_local: GUESS(low)
// AIProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); defined here under the name used in skyrim_shared/actors/Actor_6d32c0.h
// PlayerCharacter::Function6a1540: GUESS(low); through skyrim_shared/actors/PlayerCharacter_741580.h
// currentProcess: GUESS(low); the name this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// PlayerCharacter: CRASHLOGGER_PDB(59818@2026.10.24); the name this unit was drafted with; declared in the included skyrim_shared/actors/PlayerCharacter_741580.h, which names its own source
// TESObjectREFR::data, OBJ_REFR::angle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
#pragma once

#include "PlayerCharacter_741580.h"

#include <intrin.h>

class Controller6a1540;

struct Local6a1540
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

class AIProcess
{
public:
    Controller6a1540* Function722110();
};

void Function2f0c30(PlayerCharacter* self);
__m128 Function15a8050(float a_angle);
void Function1066290(Controller6a1540* controller, Local6a1540* a_local);
