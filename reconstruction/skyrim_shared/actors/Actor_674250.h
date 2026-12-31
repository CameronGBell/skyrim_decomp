// Source exposure: mixed (community headers; compared functions from the pinned image, Fallout 4 sibling symbol file, CrashLogger PDB names, RTTI).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor::QDoubleGravity: CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(fo4-pdb); through skyrim_shared/actors/Actor_6d32c0.h
// Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; the name this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// ActorState::Function6e14f0: GUESS(low); through skyrim_shared/actors/Actor_6d32c0.h
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "Actor_6d32c0.h"

#include <cstdint>
#include <cstddef>

static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess");
