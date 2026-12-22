// Source exposure: mixed (the pinned image listing; the included header carries CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xf062f0 (unmapped/support/Ownerf062f0_f062f0): source copied, names replaced by placeholders.
// Ownerf671f0, Callbackf67230, Callbackf67730, s_count: GUESS(low); placeholder names, s_count is not yet defined in this repository
// NiStaticDataManager, SetRootLibrary: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
#pragma once

#include <cstdint>

#include "../../gamebryo/nimain/NiStaticDataManager_eaec20.h"

class Ownerf671f0
{
public:
    Ownerf671f0();  // compared: 0xf671f0

    // Callbacks handed to the static data manager; not reconstructed here.
    static void Callbackf67230();
    static void Callbackf67730();

    static std::uint32_t s_count;
};