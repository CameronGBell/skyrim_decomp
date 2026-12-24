// Source exposure: mixed (the pinned image listing; declarations from the included hkpWorld_b5a190.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1124cf0 (unmapped/support/Owner1124cf0_1124cf0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Owner1125670, Owner1125670::Function1125670, Owner1125670::TimerQuery1125670, Owner1125670::Callee1125730, Owner1125670::Calleebf9980, TimerQuery1125670::unk00, TimerQuery1125670::unk20, TimerQuery1125670::unk28, TimerQuery1125670::unk48, TimerQuery1125670::unk50, g_timerName1125670: GUESS(low) STANDIN; the owner is not identified, only the query fields the code reads are declared
// hkTimerSplitList, hkTimerEndList: from bshavok/hkpWorld_b5a190.h, labelled there
// a_again, a_arg1, a_arg2, a_arg3, a_first, a_flag, a_query: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "../../bshavok/hkpWorld_b5a190.h"

// timer name in the image, bound by address
extern const char g_timerName1125670[];

class Owner1125670
{
public:
    // A partial view of the query record: only what the code reads is declared.
    struct TimerQuery1125670
    {
        std::uint8_t  unk00[32];  // 00
        void*         unk20;        // 20
        std::uint8_t  unk28[32];  // 28
        void*         unk48;        // 48
        std::uint32_t unk50;        // 50
    };

    // Times the callee under a named timer, then forwards a_first and the query to a second callee.
    static void Function1125670(void* a_first, TimerQuery1125670* a_query);

    // Not reconstructed here; guess: does the work of the query.
    static void Callee1125730(TimerQuery1125670* a_query, void* a_arg1, void* a_arg2, std::uint32_t a_arg3);

    // Not reconstructed here; guess: finishes the query.
    static void Calleebf9980(void* a_first, TimerQuery1125670* a_query, TimerQuery1125670* a_again, std::uint32_t a_flag);
};