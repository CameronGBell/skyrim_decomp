// Code origin: reconstruction from the pinned image with community names and declarations.
// Source exposure: mixed (community headers, executable RTTI and the pinned image).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSAttackDataForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BGSAttackDataForm::InitializeDataComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown08: GUESS(low)
// BaseFormComponent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through declarations/BaseFormComponent.h
#pragma once

#include <cstdint>
#include <cstddef>
#include "../../../declarations/BaseFormComponent.h"

static_assert(sizeof(BaseFormComponent) == 0x8, "BaseFormComponent size");

class BGSAttackDataForm : public BaseFormComponent
{
public:
    virtual void InitializeDataComponent();  // compared: 0x1d1a70

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    std::uint8_t unknown08[0x8];  // 08
};
static_assert(sizeof(BGSAttackDataForm) == 0x10, "BGSAttackDataForm size");
