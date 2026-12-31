// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; CrashLogger PDB names; unmapped/support/PadMotionFilter_e7bba0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_3_o2.cpp:204
// Adapted bodies: scePadResetLightBar, from src/f4staging/f4blk_141b30000_3_o2.cpp (0x141b33380) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// 0xe7baa0 scePadResetLightBar
// CI hash: 0xe7baa0 ?scePadResetLightBar@@YAHH@Z
// handle, result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named above
#include "FreeFunction_e7baa0.h"

#include "PadMotionFilter_e7bba0.h"

// Returns what the call at 0xea32d0 returns, or an error code when the library is not started, the handle is unknown
// or that call fails.
std::int32_t scePadResetLightBar(std::int32_t handle)
{
    if (!g_isStarted32768f6) {
        return kPadNotStarted;
    }
    if (Lockea4a00() != 0) {
        return kPadFailed;
    }
    if (CheckHandleea3c80(handle) < 0) {
        Unlockea4a30();
        return kPadBadHandle;
    }
    const std::int32_t result = ResetLightBarea32d0(handle);
    if (result < 0) {
        Unlockea4a30();
        return kPadFailed;
    }
    Unlockea4a30();
    return result;
}
