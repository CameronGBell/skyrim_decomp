// Source exposure: mixed (the pinned image listing; names from the public Fallout 4 sibling decompilation; CrashLogger PDB names; community headers; the sources of the included headers).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RaceSexMenu: EXE_RTTI
// RaceSexMenu::headParts: CRASHLOGGER_PDB(59818@2026.10.24)
// The merged RaceSexMenu_9718d0.h has the lists as unk040 and brings an array without iterators, so the class is declared again.
// GetHeadPartIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); there a function of the menu that takes the type only, so the name is a guess here
// BGSHeadPart: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// BGSHeadPart::HeadPartType, BGSHeadPart::HeadPartType::kTotal, BGSHeadPart::type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HeadPartList971310, unk020, unk068, unk00, parts, unk030, a_type, a_worn: GUESS(low)
// IMenu: from skyrim/interface/IMenu_945050.h; TESForm: from declarations/TESForm.h; BSTArray: from bscore/BSTArray_3ac6e0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3ac6e0.h"
#include "declarations/TESForm.h"
#include "skyrim/interface/IMenu_945050.h"

// A part of a head: a hairstyle, a pair of eyes and so on.
class BGSHeadPart : public TESForm
{
public:
    enum class HeadPartType : std::int32_t
    {
        kTotal = 7
    };

    std::uint64_t unk020[9];  // 020
    std::uint32_t unk068;     // 068
    HeadPartType  type;       // 06C
};
static_assert(offsetof(BGSHeadPart, type) == 0x6C, "BGSHeadPart::type offset");

// A collection of head parts. guess: those that the character wears.
struct HeadPartList971310
{
    void*                  unk00;  // 00
    BSTArray<BGSHeadPart*> parts;  // 08
};
static_assert(offsetof(HeadPartList971310, parts) == 0x8, "HeadPartList971310::parts offset");

// The menu in which the player shapes the character. Partial view: the second base and the members after the lists are left out.
class RaceSexMenu : public IMenu
{
public:
    // The place of a_worn's part of one type in the menu's list of that type; 0 when the list does not have it.
    std::uint32_t GetHeadPartIndex(BGSHeadPart::HeadPartType a_type, const HeadPartList971310* a_worn);  // compared: 0x971310

    std::uint64_t          unk030[2];                                                     // 030
    BSTArray<BGSHeadPart*> headParts[static_cast<int>(BGSHeadPart::HeadPartType::kTotal)];  // 040, one list for each type
};
static_assert(offsetof(RaceSexMenu, headParts) == 0x40, "RaceSexMenu::headParts offset");
