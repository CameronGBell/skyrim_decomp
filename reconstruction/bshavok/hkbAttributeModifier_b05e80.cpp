// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xb05e80 hkbAttributeModifier_b05e80::Clone
// CI hash: 0xb05e80 ?Clone@hkbAttributeModifier_b05e80@@QEAAPEAV1@XZ
// Adapted bodies: none
#include "hkbAttributeModifier_b05e80.h"

// guess: the state of a node that is shared instead of copied
constexpr std::uint8_t kCloneNotNeeded = 3;

// Shares a modifier without variable bindings, and copies any other.
hkbAttributeModifier_b05e80* hkbAttributeModifier_b05e80::Clone()
{
    if (variableBindingSet == nullptr) {
        cloneState = kCloneNotNeeded;
        AddReference_aa26b0();
        return this;
    }
    return new hkbAttributeModifier_b05e80(*this);
}
