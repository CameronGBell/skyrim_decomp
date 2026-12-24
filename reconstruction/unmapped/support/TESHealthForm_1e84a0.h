// Source exposure: mixed (the executable's run-time type information; community and permitted sibling declarations through the included merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESHealthForm_1e84a0: STANDIN EXE_RTTI; TESHealthForm in the image, whose merged declarations have no constructor
// uiHealth, BaseFormComponent: declared and labelled in the included header
#pragma once

#include "../../skyrim_shared/forms/TESHealthForm_1e8500.h"

// The merged TESHealthForm with the constructor that this function is.
class TESHealthForm_1e84a0 : public TESHealthForm
{
public:
    TESHealthForm_1e84a0();  // compared: 0x1e84a0
};
static_assert(offsetof(TESHealthForm_1e84a0, uiHealth) == 0x08, "uiHealth offset");
static_assert(sizeof(TESHealthForm_1e84a0) == 0x10, "TESHealthForm size");
