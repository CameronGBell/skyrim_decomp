// Source exposure: mixed (community declarations; pinned-image observations).
// Code origin: original; handwritten from local target observations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectARMA, TESObjectARMA::ClearData, TESObjectARMA::bipedModels, TESObjectARMA::bipedModel1stPersons: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModelTextureSwap::ClearDataComponent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESModelTextureSwap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm_2636c0.h
// TESObjectARMA::unknown00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>
#include "TESForm_2636c0.h"

static_assert(sizeof(TESModelTextureSwap) == 0x38, "community component stride");
class TESObjectARMA
{
public:
    void ClearData();
    std::uint8_t unknown00[0x50];
    TESModelTextureSwap bipedModels[2];
    TESModelTextureSwap bipedModel1stPersons[2];
};
static_assert(offsetof(TESObjectARMA, bipedModels) == 0x50, "community model offset");
static_assert(offsetof(TESObjectARMA, bipedModel1stPersons) == 0xC0, "community first-person offset");
