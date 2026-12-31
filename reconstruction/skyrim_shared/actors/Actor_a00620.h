// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original; the listing and CrashLogger PDB names only
// SPDX-License-Identifier: CC0-1.0
// Namea00620, Function443320, Function0a0e650, g_msga00620, text: GUESS(low)
// Actor::Functiona00620: CRASHLOGGER_PDB(59818@2026.10.24); through skyrim_shared/actors/Actor_6d32c0.h
// Actor: GUESS(low); the name this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// Function679a00: GUESS(low); through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "Actor_6d32c0.h"

#include <cstdint>

class IVirtualMachine;

struct Namea00620
{
    const char* text;
};

std::int32_t Function443320(const char* a_name);
void Function0a0e650(const char* a_name, const char* a_text, IVirtualMachine* a_vm, std::uint32_t a_stackId);
extern const char g_msga00620[];
