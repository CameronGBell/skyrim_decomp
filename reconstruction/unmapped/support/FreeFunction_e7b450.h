// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; unmapped/support/PadMotionFilter_e7bba0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// OpenPad_e7b450: GUESS(low); name chosen here
// kPadBadArgument_e7b450, kPadAlreadyOpen_e7b450, kDeviceAlreadyOpen_e7b450, OpenDevicea41f0, a_userId, a_handle: GUESS(low); names chosen here
// handle, result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// userId, type, index, param: GUESS(low); names chosen here
// g_isStarted32768f6, Lockea4a00, Unlockea4a30, kPadNotStarted, kPadFailed: from unmapped/support/PadMotionFilter_e7bba0.h, labelled there
#pragma once

#include <cstdint>

// guess: what the codes stand for.
constexpr std::int32_t kPadBadArgument_e7b450 = static_cast<std::int32_t>(0x80920001);
constexpr std::int32_t kPadAlreadyOpen_e7b450 = static_cast<std::int32_t>(0x80920004);
constexpr std::int32_t kDeviceAlreadyOpen_e7b450 = static_cast<std::int32_t>(0x80010001);

std::int32_t OpenDevicea41f0(std::uint32_t a_userId, std::int32_t* a_handle);  // callee at 0xea41f0

// Opens the pad of a user and returns its handle, or an error code.
std::int32_t OpenPad_e7b450(std::uint32_t userId, std::uint32_t type, std::uint32_t index, std::uint32_t param);  // compared: 0xe7b450
