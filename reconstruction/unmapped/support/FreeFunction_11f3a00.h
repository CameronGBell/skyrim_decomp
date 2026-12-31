// Source exposure: mixed (the pinned image listing; community names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StartAndWait11f3a00, a_target, kContext: GUESS(low)
// UpdateTarget11f3a00: from UpdateTarget11f3a00.h, labelled there; BSSpinLockGuard, SpinWait11f3a00: from SpinWait11f3a00.h, labelled there
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
#pragma once

#include "SpinWait11f3a00.h"
#include "UpdateTarget11f3a00.h"
#include "bscore/AutoMemContext.h"

void StartAndWait11f3a00(UpdateTarget11f3a00* const& a_target);  // compared: 0x11f3a00
