// Source exposure: mixed (the pinned image listing; the public sibling decompilation; the sources of the included unmapped/support/PadMotionFilter_e7bba0.h, labelled there).
// Code origin: Functione7bd10 is adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Functione7bd10, from src/f4staging/f4blk_141b30000_3_o2.cpp (0x141b335f0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_3_o2.cpp:340
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xe7bd10 Functione7bd10
// CI hash: 0xe7bd10 ?Functione7bd10@@YA?AW4PadResult@@H_N@Z
#include "FreeFunction_e7bd10.h"

// guess: turns one switch of a gamepad's motion filter on or off.
PadResult Functione7bd10(std::int32_t a_handle, bool a_enable)
{
    if (!g_isStarted32768f6) {
        return kPadNotStarted;
    }
    if (Lockea4a00() != 0) {
        return kPadFailed;
    }
    if (CheckHandleea3c80(a_handle) < 0) {
        Unlockea4a30();
        return kPadBadHandle;
    }

    std::uint32_t filter;
    if (GetMotionFilterea4b80(a_handle, &filter) < 0) {
        Unlockea4a30();
        return kPadFailed;
    }
    if (a_enable) {
        filter |= kFilterBitEight;
    } else {
        filter &= ~kFilterBitEight;
        Functionea4c10(a_handle, kFilterOffNumber);
    }
    if (SetMotionFilterea4be0(a_handle, filter) < 0) {
        Unlockea4a30();
        return kPadFailed;
    }
    Unlockea4a30();
    return kPadOk;
}
