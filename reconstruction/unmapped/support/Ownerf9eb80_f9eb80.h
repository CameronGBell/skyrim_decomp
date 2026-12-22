// Source exposure: mixed (the pinned image listing; the included header carries CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xf062f0 (unmapped/support/Ownerf062f0_f062f0): source copied, names replaced by placeholders.
// Ownerf9eb80, Callbackf9ebc0, Callbackf9f010, s_count: GUESS(low); placeholder names, s_count is not yet defined in this repository
// NiStaticDataManager, SetRootLibrary: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
#pragma once

#include <cstdint>

#include "../../gamebryo/nimain/NiStaticDataManager_eaec20.h"

class Ownerf9eb80
{
public:
    Ownerf9eb80();  // compared: 0xf9eb80

    // Callbacks handed to the static data manager; not reconstructed here.
    static void Callbackf9ebc0();
    static void Callbackf9f010();

    static std::uint32_t s_count;
};