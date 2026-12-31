// Source exposure: mixed (names and declarations from the sibling decompilation; CommonLibSSE-NG declarations; the pinned image listing; bshavok/hkbStateMachine_adf9e0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling decompilation; adapted bodies: hkbStateMachine::initTransitionIntervals.
// count, i, entry: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// entryFlags, InitIntervalMark, a_interval, a_mark, a_marks, marks, kTriggerInterval, kInitiateInterval: GUESS(low)
// hkbStateMachine, TimeInterval, TransitionInfoArray, TransitionInfo, a_transitions, a_flags, enterEventId, enterTime, exitEventId, flags, initiateInterval, transitions, triggerInterval: from hkbStateMachine_adf9e0.h, labelled there
// Adapted bodies: hkbStateMachine::initTransitionIntervals, from src/f4staging/f4blk_141890000_f_o2.cpp (0x14189f530) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#pragma once

#include "hkbStateMachine_adf9e0.h"

// The bits of a transition's flags, and of its mark, that stand for its two intervals.
constexpr std::uint8_t kTriggerInterval = 1;
constexpr std::uint8_t kInitiateInterval = 2;
