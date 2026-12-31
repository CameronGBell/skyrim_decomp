// Source exposure: mixed (names and declarations from the sibling decompilation; CommonLibSSE-NG declarations; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling decompilation; adapted bodies: hkbStateMachine::initTransitionIntervals.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaf83e0 hkbStateMachine::initTransitionIntervals
// CI hash: 0xaf83e0 ?initTransitionIntervals@hkbStateMachine@@QEAAXPEBVTransitionInfoArray@1@AEAU?$hkArray@E@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141890000_f_o2.cpp:224
// Adapted bodies: hkbStateMachine::initTransitionIntervals, from src/f4staging/f4blk_141890000_f_o2.cpp (0x14189f530) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: hkbStateMachine_af83e0.h.
#include "hkbStateMachine_af83e0.h"

// Starts the mark of one interval afresh: the interval is open from the beginning when it has no entering event and either an exit event
// or a start time that is not later than zero.
static inline void InitIntervalMark(const hkbStateMachine::TimeInterval& a_interval, std::uint8_t a_mark, std::uint8_t& a_marks)
{
    a_marks &= ~a_mark;
    if (a_interval.enterEventId == -1) {
        if (a_interval.exitEventId != -1) {
            a_marks |= a_mark;
        } else if (a_interval.enterTime <= 0.0f) {
            a_marks |= a_mark;
        }
    }
}

// Marks for each transition which of its two intervals, the trigger and the initiate interval, are open from the beginning.
void hkbStateMachine::initTransitionIntervals(const TransitionInfoArray* a_transitions, hkArray<std::uint8_t>& a_flags)
{
    if (!a_transitions) {
        return;
    }
    const int count = a_transitions->transitions._size;
    for (int i = 0; i < count; ++i) {
        const std::uint16_t entryFlags = a_transitions->transitions._data[i].flags;
        const TransitionInfo& entry = a_transitions->transitions._data[i];
        std::uint8_t marks = 0;
        if (entryFlags & kInitiateInterval) {
            InitIntervalMark(entry.initiateInterval, kInitiateInterval, marks);
        }
        if (entryFlags & kTriggerInterval) {
            InitIntervalMark(entry.triggerInterval, kTriggerInterval, marks);
        }
        a_flags._data[i] = marks;
    }
}
