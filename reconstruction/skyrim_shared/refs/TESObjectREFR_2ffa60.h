// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESBoundObject: GUESS(low)
// TESObjectREFR, OBJ_REFR::objectReference: GUESS(low); the names this unit was drafted with; declared in the included skyrim_shared/refs/TESObjectREFR_2e6f30.h, which names its own source
// TESObjectREFR::Function2ffa60: GUESS(low); through skyrim_shared/refs/TESObjectREFR_2e6f30.h
// TESForm::formFlags, TESForm::formType, FormType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
// TESObjectREFR::data: from skyrim_shared/refs/TESObjectREFR_2e6f30.h, labelled there
#pragma once

#include "TESObjectREFR_2e6f30.h"

#include <cstdint>
#include <cstddef>

class TESBoundObject
{
public:
    unsigned char pad00[0x1A];
    std::uint8_t formType;  // 1A
    unsigned char pad1B[0xE4 - 0x1B];
    std::uint32_t furnitureFlags;  // E4
};
