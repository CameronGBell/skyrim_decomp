// Source exposure: mixed (the public FNV sibling decompilation; labelled names through the included header; the pinned image listing; community declarations through bscore/BSFixedString.h).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesfaction.cpp:97
// TESFaction::ClearRankDataList: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// RANK_DATA, maleRankTitle, femaleRankTitle, textureInsignia: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESTexture: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only their destructors are used
// unk00: GUESS(low)
// TESFaction, BSSimpleList: from skyrim_shared/forms/TESFaction_3b5830.h, labelled there
// BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared and labelled in the included bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESFaction_3b5830.h"
#include "../../bscore/BSFixedString.h"

class TESTexture
{
public:
    ~TESTexture();  // callee at 0x1f2a20

    std::uint64_t unk00[2];  // 00
};

// The titles and the picture of one rank.
struct RANK_DATA
{
    BSFixedString maleRankTitle;    // 00
    BSFixedString femaleRankTitle;  // 08
    TESTexture    textureInsignia;  // 10
};
static_assert(sizeof(RANK_DATA) == 0x20, "RANK_DATA size");
