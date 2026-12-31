// Source exposure: mixed (the pinned image listing; through the included header: community declarations, a Fallout 4 sibling found by the origin check, CrashLogger PDB names, a sibling symbol map, run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRace_3e8410: STANDIN GUESS(low); the class TESRace of the included header with one more function
// SetMorphAvailable, kBitsPerWord, a_sex, a_type, a_morph, a_available: GUESS(low)
// TESRace, FaceRelatedData: from unmapped/support/TESRace_3e8850.h, labelled there
// Adapted bodies: none
#pragma once

#include <cstdint>

#include "unmapped/support/TESRace_3e8850.h"

class TESRace_3e8410 : public TESRace
{
public:
    static constexpr std::uint32_t kBitsPerWord = 32;

    // Allows or forbids one morph of a type for the faces of a sex.
    void SetMorphAvailable(std::int32_t a_sex, std::int32_t a_type, std::uint32_t a_morph, bool a_available);  // compared: 0x3e8410
};
