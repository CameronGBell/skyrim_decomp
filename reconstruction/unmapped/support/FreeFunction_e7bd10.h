// Source exposure: mixed (the pinned image listing; the public sibling decompilation; the sources of the included unmapped/support/PadMotionFilter_e7bba0.h, labelled there).
// Code origin: Functione7bd10 is adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Functione7bd10, from src/f4staging/f4blk_141b30000_3_o2.cpp (0x141b335f0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_3_o2.cpp:340
// Functione7bd10: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is our own, the body is adapted from the sibling
// g_isStarted32768f6, Lockea4a00, Unlockea4a30, CheckHandleea3c80, GetMotionFilterea4b80, SetMotionFilterea4be0, PadResult, kPadOk, kPadNotStarted, kPadFailed, kPadBadHandle: from PadMotionFilter_e7bba0.h, labelled there
// Functionea4c10: GUESS(low); main declares the address in unmapped/support/Objea4c10.h as a member of a stand-in class, whose owner it says is not identified; the call here passes the pad handle, an integer, so it is declared free
// kFilterBitEight, kFilterOffNumber, a_handle, a_enable, a_number, filter: GUESS(low)
#pragma once

#include <cstdint>

#include "PadMotionFilter_e7bba0.h"

// The switch of the motion filter that this function turns on or off.
constexpr std::uint32_t kFilterBitEight = 8;
// The number handed to the callee when the switch is turned off.
constexpr std::uint32_t kFilterOffNumber = 9;

std::int32_t Functionea4c10(std::int32_t a_handle, std::uint32_t a_number);  // callee at 0xea4c10

// guess: turns one switch of a gamepad's motion filter on or off.
PadResult Functione7bd10(std::int32_t a_handle, bool a_enable);
