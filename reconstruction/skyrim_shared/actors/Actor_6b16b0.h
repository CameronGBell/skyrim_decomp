// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing, RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AIProcess, AIProcess::Function722350, AIProcess::Function7233f0, MotionFeedback6b16b0, MotionFeedback6b16b0::first, MotionFeedback6b16b0::second: GUESS(low)
// Actor::UpdateFeedbackGraphSpeedAndDirection: CRASHLOGGER_PDB(59818@2026.10.24) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/actors/Actor_6d32c0.h
// Actor::currentProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; the name this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/actors/Actor_6d32c0.h
#pragma once

#include "Actor_6d32c0.h"

#include <cstdint>
#include <cstddef>

// Two floats handed to the process; the first one is the speed, the second the direction.
struct MotionFeedback6b16b0
{
    float first;
    float second;
};

class AIProcess
{
public:
    void Function722350(float value);
    void Function7233f0(float value);
};

static_assert(offsetof(Actor, currentProcess) == 0xF8, "currentProcess offset");
