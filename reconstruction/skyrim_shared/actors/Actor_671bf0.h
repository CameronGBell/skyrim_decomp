// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, TESRace, BGSKeyword, TESObjectREFR: EXE_RTTI
// BGSKeywordForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm_2636c0.h
// Actor::HasKeyword_1405CEB60: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::HasKeywordHelper, BGSKeywordForm::HasKeyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::race, TESRace::keywordForm, TESRace::pad00, TESObjectREFR::pad00, Actor::pad00: GUESS(low)
#pragma once

#include <cstdint>
#include "../forms/TESForm_2636c0.h"

class TESRace
{
public:
    std::uint8_t   pad00[0x70];
    BGSKeywordForm keywordForm;  // 70
};

class TESObjectREFR
{
public:
    bool HasKeywordHelper(BGSKeyword* a_keyword);

    std::uint8_t pad00[0x1f8];
    TESRace*     race;  // 1F8
};

class Actor : public TESObjectREFR
{
public:
    bool HasKeyword_1405CEB60(BGSKeyword* a_keyword);  // compared: 0x671bf0
};
