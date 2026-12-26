// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; its run-time type information; names from CommonLibSSE-NG and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing; the body is the one of the matched UI_listEntry::SetFocus (reconstruction/skyrim/interface/UI_listEntry_16243f0.cpp), which this override repeats.
// UI_bannerEntry: EXE_RTTI STANDIN; only the override this unit defines is declared
// SetFocus, a_focus, focused, highlight, focusFade: declared and labelled in the included UI_listEntry.h
// UIAnimation, Start, value, to, kEase_1, kEase_2: declared and labelled in the included UIAnimation.h
// kHighlightTime, kFocusTime, kFocusDelay: declared and labelled in the included UI_listEntry_16243f0.h
#pragma once

#include "UI_listEntry_16243f0.h"

// A banner tile of a list; the run-time type information names UI_listEntry as its direct base.
class UI_bannerEntry : public UI_listEntry
{
public:
    void SetFocus(bool a_focus) override;  // 0F
};
