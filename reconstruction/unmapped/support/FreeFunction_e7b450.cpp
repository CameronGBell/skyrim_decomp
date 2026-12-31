// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; unmapped/support/PadMotionFilter_e7bba0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_2_o2.cpp:797
// Adapted bodies: OpenPad_e7b450, from src/f4staging/f4blk_141b30000_2_o2.cpp (0x141b32d20) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// 0xe7b450 OpenPad_e7b450
// CI hash: 0xe7b450 ?OpenPad_e7b450@@YAHIIII@Z
// handle, result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named above
#include "FreeFunction_e7b450.h"

#include "PadMotionFilter_e7bba0.h"

// Takes users 1 to 4; type and index have to be 0.
std::int32_t OpenPad_e7b450(std::uint32_t userId, std::uint32_t type, std::uint32_t index, std::uint32_t param)
{
    if (!g_isStarted32768f6) {
        return kPadNotStarted;
    }
    if (type != 0) {
        return kPadBadArgument_e7b450;
    }
    if (index != 0) {
        return kPadBadArgument_e7b450;
    }
    if (userId - 1 > 3) {
        return kPadBadArgument_e7b450;
    }
    if (Lockea4a00() != 0) {
        return kPadFailed;
    }
    std::int32_t handle;
    std::int32_t result = OpenDevicea41f0(userId, &handle);
    if (result < 0) {
        result = result == kDeviceAlreadyOpen_e7b450 ? kPadAlreadyOpen_e7b450 : kPadFailed;
    } else {
        result = handle;
    }
    Unlockea4a30();
    return result;
}
