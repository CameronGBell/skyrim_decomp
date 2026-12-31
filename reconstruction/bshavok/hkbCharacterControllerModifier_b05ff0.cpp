// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, RTTI and layout via hkbCharacterControllerModifier_b05f20.h, CommonLibSSE-NG declarations and bodies, CrashLogger names and sibling wrapper code via hkbNode_b06940.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb05ff0 hkbCharacterControllerModifier_b05ff0::hkbCharacterControllerModifier_b05ff0
// Adapted bodies: none.
#include "hkbCharacterControllerModifier_b05ff0.h"

// Copy the settings through the last flag and leave the remaining state at its defaults.
hkbCharacterControllerModifier_b05ff0::hkbCharacterControllerModifier_b05ff0(
    const hkbCharacterControllerModifier_b05ff0& a_rhs) :
    hkbModifier(a_rhs)
{
    hkString::memCpy(&settings, &a_rhs.settings, offsetof(Settings_b05ff0, unk85) + sizeof(settings.unk85));
}
