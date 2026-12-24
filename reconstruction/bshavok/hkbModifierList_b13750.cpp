// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: adapted from bshavok/hkbAttributeModifier_b05e80.h and .cpp; the class, its size and its members come from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xb13750 hkbModifierList_b13750::Clone
// CI hash: 0xb13750 ?Clone@hkbModifierList_b13750@@QEAAPEAV1@XZ
// Adapted bodies: Clone, from hkbAttributeModifier_b05e80::Clone in bshavok/hkbAttributeModifier_b05e80.cpp
#include "hkbModifierList_b13750.h"

// guess: the state of a node that is shared instead of copied
constexpr std::uint8_t kCloneNotNeeded = 3;

// Shares a modifier without variable bindings, and copies any other.
hkbModifierList_b13750* hkbModifierList_b13750::Clone()
{
    if (variableBindingSet == nullptr) {
        cloneState = kCloneNotNeeded;
        AddReference_aa26b0();
        return this;
    }
    return new hkbModifierList_b13750(*this);
}
