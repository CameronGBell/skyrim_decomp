// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Character: CRASHLOGGER_PDB(59818@2026.10.24)
// Function701380, Function6aded0, a_value: GUESS(low)
// AIProcess: defined here. The name follows the forward declaration in skyrim_shared/actors/Actor_6d32c0.h.
// Actor, currentProcess: CRASHLOGGER_PDB(59818@2026.10.24); the names this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
#pragma once

#include "Actor_6d32c0.h"

#include <cstddef>
#include <cstdint>

class AIProcess
{
public:
    void Function701380(bool a_value);  // callee at 0x701380
};

class Character : public Actor {
public:
    void Function6aded0(bool a_value);
};

static_assert(offsetof(Actor, currentProcess) == 0xF8,
              "Actor::currentProcess offset mismatch");
