// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; unmapped/support/FreeFunction_ea3440.h and unmapped/support/PadMotionFilter_e7bba0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_4_o2.cpp:1459
// Adapted bodies: OnPadCommandSent_ea3a10, from src/f4staging/f4blk_141b30000_4_o2.cpp (0x141b346a0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// 0xea3a10 OnPadCommandSent_ea3a10
// CI hash: 0xea3a10 ?OnPadCommandSent_ea3a10@@YAXPEAX0H@Z
// context, param, deviceId, pad: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named above
#include "FreeFunction_ea3a10.h"

#include <cstring>

#include "PadMotionFilter_e7bba0.h"

// Runs when a report has been sent: clears it, moves the waiting report up and sends that one.
void OnPadCommandSent_ea3a10(void* context, void* param, std::int32_t deviceId)
{
    if (Lockea4a00() != 0) {
        return;
    }
    PadDevice_ea3440* pad = FindPadByDeviceId_ea4790(deviceId);
    if (pad) {
        if (pad->currentCommand) {
            std::memset(pad->currentCommand, 0, sizeof(PadCommand_ea3440));
        }
        if (pad->pendingCommand) {
            pad->currentCommand = pad->pendingCommand;
            pad->pendingCommand = nullptr;
        } else {
            pad->currentCommand = nullptr;
        }
        if (pad->currentCommand) {
            SendPadCommand_ea67c0(pad->handle, pad->currentCommand, sizeof(PadCommand_ea3440),
                reinterpret_cast<void*>(&OnPadCommandSent_ea3a10));  // the sender takes the callback as an address
        }
    }
    Unlockea4a30();
}
