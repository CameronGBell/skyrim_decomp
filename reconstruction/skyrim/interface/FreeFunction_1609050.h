// Source exposure: mixed (the pinned image listing; through the included headers: its run-time type information, CommonLibSSE-NG bodies, names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database).
// Code origin: written from the pinned image listing; the three cases follow UI_button2::SetHighlighted in unmapped/support/UI_button2_16095b0.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SetButtonState1609050, a_button, a_state: GUESS(low); presumably a member of UI_button2, written as a free function because the merged class does not declare it
// UI_button2, State, SetIconColor, icon, label, state, red, green, blue: from skyrim/interface/UI_button2.h and the headers it includes, labelled there
#pragma once

#include <cstdint>

#include "UI_button2.h"

void SetButtonState1609050(UI_button2* a_button, std::int32_t a_state);  // compared: 0x1609050
