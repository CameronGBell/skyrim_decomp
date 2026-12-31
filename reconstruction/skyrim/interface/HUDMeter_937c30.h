// Source exposure: mixed (community declarations; the sources the included header names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/H/HUDMeter.cpp:30 resembles HUDMeter::SetFillPct (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; MIT)
// HUDMeter::SetFillPct, HUDMeter::GetFillPct: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in HUDMeter_937ba0.h
// SetNumber909030: GUESS(low); does what GFxValue::SetNumber does, as a function of its own
// a_value, a_number, a_forceUpdate, pct, args, kFullPct, SetBoolean: GUESS(low)
// HUDMeter, HUDObject, GFxValue: from the included headers, labelled there
#pragma once

#include "HUDMeter_937ba0.h"

// Turns the value into a number.
void SetNumber909030(GFxValue* a_value, double a_number);  // callee at 0x909030
