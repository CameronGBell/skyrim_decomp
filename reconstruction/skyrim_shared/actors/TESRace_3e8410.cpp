// Source exposure: mixed (the pinned image listing; through the included header: community declarations, a Fallout 4 sibling found by the origin check, CrashLogger PDB names, a sibling symbol map, run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3e8410 TESRace_3e8410::SetMorphAvailable
// CI hash: 0x3e8410 ?SetMorphAvailable@TESRace_3e8410@@QEAAXHHI_N@Z
// word, mask, flags: GUESS(low)
// Adapted bodies: none
#include "TESRace_3e8410.h"

// Allows or forbids one morph of a type for the faces of a sex. The face data are created on first use.
void TESRace_3e8410::SetMorphAvailable(std::int32_t a_sex, std::int32_t a_type, std::uint32_t a_morph, bool a_available)
{
    if (!faceRelatedData[a_sex]) {
        faceRelatedData[a_sex] = new FaceRelatedData;
    }
    const std::uint32_t word = a_morph / kBitsPerWord;
    std::int32_t&       flags = faceRelatedData[a_sex]->availableMorphs[a_type][word];
    const std::int32_t  mask = 1 << (a_morph - word * kBitsPerWord);
    if (a_available) {
        flags |= mask;
    } else {
        flags &= ~mask;
    }
}
