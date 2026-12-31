// Source exposure: mixed (pinned image listing and community declarations through TESNPC_276cc0.h).
// Code origin: partial face data view with existing morph flags.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESRace, TESRace::faceRelatedData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESNPC: EXE_RTTI
// RaceMorphs, Obj3eafe0: GUESS(low) STANDIN; partial race view and existing face data declaration
// GetAvailable, GetFaceSetting, a_sex, a_type, a_ordinal, word, mask, count, result, seen, i, unk00: GUESS(low)
#pragma once

#include "../../unmapped/support/Obj3eafe0.h"
#include <cstddef>

class RaceMorphs
{
public:
    unsigned GetAvailable(int a_sex, int a_type, unsigned a_ordinal) const;  // compared: 0x3e84f0

    std::uint8_t unk00[0x4A8];
    Obj3eafe0* faceRelatedData[2];  // 4A8
};
static_assert(offsetof(RaceMorphs, faceRelatedData) == 0x4A8, "face data offset");
