// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; unmapped/support/FreeFunction_ea3440.h and unmapped/support/PadMotionFilter_e7bba0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// FindPadByDeviceId_ea4790, a_deviceId: GUESS(low); unmapped/support/FreeFunction_ea4790.h types the same entries as DeviceEntry
// OnPadCommandSent_ea3a10: from unmapped/support/FreeFunction_ea3440.h, labelled there
// context, param, deviceId, pad: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// Lockea4a00, Unlockea4a30: from unmapped/support/PadMotionFilter_e7bba0.h, labelled there
// SendPadCommand_ea67c0, PadDevice_ea3440, PadCommand_ea3440, currentCommand, pendingCommand, handle: from unmapped/support/FreeFunction_ea3440.h, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_ea3440.h"

PadDevice_ea3440* FindPadByDeviceId_ea4790(std::int32_t a_deviceId);  // callee at 0xea4790
