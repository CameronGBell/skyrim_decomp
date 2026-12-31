// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2a5900 TESClimate::TESClimate
// CI hash: 0x2a5900 ??0TESClimate@@QEAA@XZ
#include "TESClimate_2a5900.h"

// Starts a climate without weathers whose timing is zero except for the length of a moon phase.
TESClimate::TESClimate()
{
    formType = kClimateFormType;
    timing = Timing();
    timing.moonPhaseLength = kDefaultMoonPhaseLength;
}
