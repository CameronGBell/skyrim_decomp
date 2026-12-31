// Source exposure: mixed (community declarations; merged units of this project: the included header).
// Code origin: declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSPreloadable, ~BGSPreloadable, Unk_04: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Every other name comes from the included header and is labelled there.
#pragma once

#include "skyrim_shared/forms/TESForm_262b20.h"

class BGSPreloadable : public BaseFormComponent
{
public:
    ~BGSPreloadable() override;                                     // 00
    void         InitializeDataComponent() override;                // 01
    void         ClearDataComponent() override;                     // 02
    void         CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual void Unk_04() = 0;                                      // 04
};
static_assert(sizeof(BGSPreloadable) == 0x8, "BGSPreloadable size");
