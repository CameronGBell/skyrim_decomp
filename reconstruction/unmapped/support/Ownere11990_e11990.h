// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xe11830 (unmapped/support/Ownere11830_e11830): source copied, names replaced by placeholders, and the values that differ set to this function's.
// Ownere11990, Ownere11990::Functione11990, Ownere11990::Calleee0f2e0, Ownere11990::Callbacke11200, Ownere11990::Callbacke11210, Ownere11990::Callbacke11230, Ownere11990::Callbacke11250, Callbackfne11990: GUESS(low); only what the code uses is declared
// a_eighth, a_fifth, a_first, a_fourth, a_kind, a_mode, a_routine, a_second, a_seventh, a_sixth, a_step, a_third: GUESS(low) STANDIN; placeholder names
// kCount1, kCount3, kCount4, Modee11990, kModeFirst, kModeSecond, kModeThird, kModeFourth: GUESS(low); named values of the mode switch
#pragma once

#include <cstdint>

// guess: the pair of small numbers each routine is called with (counts of some kind); the modes pick a routine.
constexpr int kCount1 = 1;
constexpr int kCount3 = 3;
constexpr int kCount4 = 4;
enum Modee11990 : int { kModeFirst = 0, kModeSecond = 1, kModeThird = 2, kModeFourth = 3 };

// guess: the signature of the four routines handed to the callee is not known; only their addresses are used.
typedef void (*Callbackfne11990)();

class Ownere11990
{
public:
    // guess: checks that the four sizes are positive and then, by a mode number from 0 to 3, hands the same
    // values to the callee together with a pair of small numbers and one of four routines; any other mode does nothing.
    static void Functione11990(void* a_first, int a_second, int a_third, std::uint32_t a_fourth, void* a_fifth,
        int a_sixth, int a_seventh, std::uint32_t a_eighth, int a_mode);  // compared: 0xe11990

    // Not reconstructed here; guess: does the work for the chosen mode.
    static void Calleee0f2e0(void* a_first, int a_second, int a_third, std::uint32_t a_fourth, std::uint32_t a_kind,
        void* a_fifth, int a_sixth, int a_seventh, std::uint32_t a_eighth, std::uint32_t a_step, Callbackfne11990 a_routine);

    // Not reconstructed here; only the address is passed on.
    static void Callbacke11200();
    static void Callbacke11210();
    static void Callbacke11230();
    static void Callbacke11250();
};
