// Source exposure: mixed (the pinned image listing; CrashLogger name; sibling declarations through hkbStateMachine_af93c0.h and community declarations through hkArray.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// UpdateInterval: GUESS(low); changes one bit for the two interval boundary events
#pragma once

#include "hkbStateMachine_af93c0.h"

// The masks select all bits on entry and preserve all bits unless the interval ends.
// An exit takes precedence if both ends listen to the same event.
inline void UpdateInterval(std::uint8_t& flags, std::uint8_t bit,
    const hkbStateMachine_af93c0::TimeInterval& interval, int event)
{
    const std::uint8_t enterMask = (interval.enterEventId != event) - 1;
    flags |= enterMask & bit;
    const std::uint8_t keepMask = (interval.exitEventId == event) - 1;
    flags &= keepMask | ~bit;
}
