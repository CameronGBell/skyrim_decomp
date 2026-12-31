// Source exposure: mixed (community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing; FNV, FO3 and FO4 sibling resemblances named in the header).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original; the listing and community declarations only
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x75e1b0 PlayerCharacter::MountedViewMode75e1b0
// CI hash: 0x75e1b0 ?MountedViewMode75e1b0@PlayerCharacter@@QEAAII@Z
// Adapted bodies: none
#include "PlayerCharacter_75e1b0.h"

// Keeps the asked view mode, except that the two lowest modes become the airborne mode while the player rides a flying mount.
std::uint32_t PlayerCharacter::MountedViewMode75e1b0(std::uint32_t viewMode)
{
    std::uint32_t result = viewMode;
    if (IsOnFlyingMount() && viewMode <= 1) {
        NiPointer<Actor> mount;
        GetMount(mount);
        if (mount && mount->IsFlying()) {
            result = kAirborneMode;
        }
    }
    return result;
}
