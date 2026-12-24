// Source exposure: mixed (the pinned image listing; declarations from the included hkpWorld_b5a190.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Owner1124cf0, Owner1124cf0::Function1124cf0, Owner1124cf0::TimerQuery1124cf0, Owner1124cf0::Callee1124db0, Owner1124cf0::Calleebf9980, TimerQuery1124cf0::unk00, TimerQuery1124cf0::unk20, TimerQuery1124cf0::unk28, TimerQuery1124cf0::unk38, TimerQuery1124cf0::unk40, g_timerName1124cf0: GUESS(low) STANDIN; the owner is not identified, only the query fields the code reads are declared
// hkTimerSplitList, hkTimerEndList: from bshavok/hkpWorld_b5a190.h, labelled there
// a_again, a_arg1, a_arg2, a_arg3, a_first, a_flag, a_query: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "../../bshavok/hkpWorld_b5a190.h"

// timer name in the image, bound by address
extern const char g_timerName1124cf0[];

class Owner1124cf0
{
public:
    // A partial view of the query record: only what the code reads is declared.
    struct TimerQuery1124cf0
    {
        std::uint8_t  unk00[32];  // 00
        void*         unk20;        // 20
        std::uint8_t  unk28[16];  // 28
        void*         unk38;        // 38
        std::uint32_t unk40;        // 40
    };

    // Times the callee under a named timer, then forwards a_first and the query to a second callee.
    static void Function1124cf0(void* a_first, TimerQuery1124cf0* a_query);

    // Not reconstructed here; guess: does the work of the query.
    static void Callee1124db0(TimerQuery1124cf0* a_query, void* a_arg1, void* a_arg2, std::uint32_t a_arg3);

    // Not reconstructed here; guess: finishes the query.
    static void Calleebf9980(void* a_first, TimerQuery1124cf0* a_query, TimerQuery1124cf0* a_again, std::uint32_t a_flag);
};