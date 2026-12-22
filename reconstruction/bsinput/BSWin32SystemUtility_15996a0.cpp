// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15996a0 BSWin32SystemUtility::Function15996a0
// CI hash: 0x15996a0 ?Function15996a0@BSWin32SystemUtility@@QEAAX_N@Z
// Adapted bodies: none
#include "BSWin32SystemUtility_15996a0.h"

namespace
{
    constexpr std::uint32_t kStateEnabled = 5;
    constexpr std::uint32_t kStateDisabled = 6;
}

// Records a change of the on/off state, reports it to the registered callback, and runs the
// slot 0x13 virtual while the state is on.
void BSWin32SystemUtility::Function15996a0(bool a_enabled)
{
    if (a_enabled == enabled) {
        return;
    }

    enabled = a_enabled;
    if (stateCallback) {
        stateCallback(a_enabled ? kStateEnabled : kStateDisabled);
    }
    if (enabled) {
        Unk_13();
    }
}
