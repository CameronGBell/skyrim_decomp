// Source exposure: mixed (pinned image listing and community declarations in the included headers).
// Code origin: movement speed array using the merged element and array declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RaceSpeedArray, RaceSpeed_3e6280, ElemArrayStorage, ElemArrayBase, ElemArrayFunctor: GUESS(low) STANDIN; partial array view
// Append, a_entry, entry, index: GUESS(low)
#pragma once

#include "TESRace.h"
#include "TESRace_3e6280.h"

struct RaceSpeedArray : ElemArrayStorage<RaceSpeed_3e6280>, ElemArrayBase
{
    unsigned Append(const RaceSpeed_3e6280& a_entry);  // compared: 0x3eb8f0
};
