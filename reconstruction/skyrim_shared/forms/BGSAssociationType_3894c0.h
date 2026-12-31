// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers; the pinned image listing).
// Code origin: declarations and small inline members
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSAssociationType, InitializeData, Load, associationLabels, flags, Members, kParent, kChild, Sexes, kMale, kFemale, kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kLabelLimit, unk44: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/BSFixedString.h"
#include "bscore/ByteOrder.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESForm_262b20.h"

// The most characters read for a label.
constexpr std::uint32_t kLabelLimit = 260;

class BGSAssociationType : public TESForm
{
public:
    struct Members
    {
        enum
        {
            kParent,
            kChild,
            kTotal
        };
    };

    struct Sexes
    {
        enum
        {
            kMale,
            kFemale,
            kTotal
        };
    };

    void InitializeData() override;      // 04
    bool Load(TESFile* a_mod) override;  // 06, compared: 0x3894c0

    BSFixedString associationLabels[Members::kTotal][Sexes::kTotal];  // 20
    std::uint32_t flags;                                              // 40
    std::uint32_t unk44;                                              // 44
};
static_assert(sizeof(BGSAssociationType) == 0x48, "BGSAssociationType size");
