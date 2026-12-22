// Source exposure: mixed (the pinned image listing; the included header carries CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Ownerf062f0, Callbackf06330, Callbackf06770, s_count: GUESS(low); placeholder names, s_count is not yet defined in this repository
// NiStaticDataManager, SetRootLibrary: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
#pragma once

#include <cstdint>

#include "../../gamebryo/nimain/NiStaticDataManager_eaec20.h"

class Ownerf062f0
{
public:
    Ownerf062f0();  // compared: 0xf062f0

    // Callbacks handed to the static data manager; not reconstructed here.
    static void Callbackf06330();
    static void Callbackf06770();

    static std::uint32_t s_count;
};