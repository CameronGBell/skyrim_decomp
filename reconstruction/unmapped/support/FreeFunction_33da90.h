// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function33da90, TestBit33da90, a_flags, a_bit, a_ref, a_result, kDualCastCheckBit: GUESS(low); the bit is the one CrashLogger names CheckAddEffectDualCast
// TESObjectREFR, Actor: from the merged FreeFunction_33dae0.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_33dae0.h"

// The bit of the actor's flag word that the condition reports.
constexpr std::uint32_t kDualCastCheckBit = 30;

// Tests one bit of a flag word by its index.
inline bool TestBit33da90(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

bool Function33da90(TESObjectREFR* a_ref, void*, void*, double* a_result);  // compared: 0x33da90
