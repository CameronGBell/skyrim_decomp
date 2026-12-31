// Source exposure: mixed (the pinned image listing, CrashLogger PDB names, reflection, community declarations and sibling names through hkbGeneratorTransitionEffect_b1cae0.h and the Fallout 4 sibling via the existing FreeFunction_b29ef0.h declaration consulted for the callee).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbGeneratorTransitionEffect_b1cae0: declared and labelled in hkbGeneratorTransitionEffect_b1cae0.h
// stage, timeInTransition, duration: OBSERVED; reflection names via hkbGeneratorTransitionEffect_b1cae0.h
// hkbGeneratorOutput: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionb29e00, ComputeDurations_b29ef0, Functionaeca70, Blend_aed200, a_effect, a_children, a_output: GUESS(low)
// weight, first, second, fraction, remaining, ratio: GUESS(low)
#pragma once

#include "bshavok/hkbGeneratorTransitionEffect_b1cae0.h"

struct hkbGeneratorOutput;

// The existing Functionb29ef0 declaration uses a separate layout for the duration fields.
void ComputeDurations_b29ef0(const hkbGeneratorTransitionEffect_b1cae0*, float*, float*);
void Functionaeca70(hkbGeneratorOutput*, hkbGeneratorOutput*);
void Blend_aed200(hkbGeneratorOutput*, hkbGeneratorOutput*, float, hkbGeneratorOutput*);
void Functionb29e00(const hkbGeneratorTransitionEffect_b1cae0* a_effect, hkbGeneratorOutput** a_children, hkbGeneratorOutput* a_output);
