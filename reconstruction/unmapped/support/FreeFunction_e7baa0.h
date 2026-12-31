// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; CrashLogger PDB names; unmapped/support/PadMotionFilter_e7bba0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// scePadResetLightBar: CRASHLOGGER_PDB(59818@2026.10.24)
// ResetLightBarea32d0, a_handle: GUESS(low); names chosen here
// handle, result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// g_isStarted32768f6, Lockea4a00, Unlockea4a30, CheckHandleea3c80, kPadNotStarted, kPadBadHandle, kPadFailed: from unmapped/support/PadMotionFilter_e7bba0.h, labelled there
#pragma once

#include <cstdint>

std::int32_t ResetLightBarea32d0(std::int32_t a_handle);  // callee at 0xea32d0

// guess: gives the light bar of an open pad back to its normal colour.
std::int32_t scePadResetLightBar(std::int32_t handle);  // compared: 0xe7baa0
