// Source exposure: mixed (pinned image listing, CrashLogger name and prototype, project focus handling and community declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; follows GFxMovieRoot_d51eb0.cpp (project MIT) for focus handling.
// FocusCharacter_d4f710, GainFocus, LoseFocus, NotifyFocus_d4f710, GFxMovieRoot_d4f710: STANDIN GUESS(low)
// SetFocusWithEvents: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "../../thirdparty/scaleform/GFxMovieRoot_d51eb0.h"

// GainFocus and LoseFocus are declared on the base.
struct FocusCharacter_d4f710 : GFxMovieRoot_d51eb0Character
{
};
void NotifyFocus_d4f710(GFxMovieRoot_d51eb0Environment*, FocusCharacter_d4f710*, unsigned, unsigned);  // callee at 0xdc5be0

class GFxMovieRoot_d4f710 : public GFxMovieRoot_d51eb0
{
public:
    // The handler receives the third argument unchanged at pointer width.
    // Its purpose is unknown, despite the narrower integer in the community prototype.
    void SetFocusWithEvents(FocusCharacter_d4f710* a_target, void* a_context, unsigned a_controller, unsigned a_method);
};
