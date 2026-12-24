// Source exposure: mixed (pinned image listing and its run-time type information; CrashLogger PDB names; cited public declarations).
// Code origin: original reconstruction from the pinned image listing; the class comes from NiBlendQuaternionInterpolator_f74700.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBlendQuaternionInterpolator: EXE_RTTI; declared in the included NiBlendQuaternionInterpolator_f74700.h
// gDefaultValue, gInvalidTime, kUseCachedTimef74870, time, target, result, updated, count, updateTime, invalid: GUESS(low)
#pragma once

#include "NiBlendQuaternionInterpolator_f74700.h"

constexpr std::uint8_t kUseCachedTimef74870 = 1;  // in flags: read a single source at the cached time

extern const NiQuaternion gDefaultValue;  // stored when there is no value
extern const float gInvalidTime;          // marks a time that is not set
