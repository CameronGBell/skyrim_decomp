// Source exposure: mixed (run-time type information of the image; the 2013 symbol map; the pinned image listing; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: reconstruction from the pinned image listing; follows 0xb05e80 (bshavok/hkbAttributeModifier_b05e80.cpp), the same function of another class; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xb0a6a0 hkbFootIkControlsModifier_b0a6a0::cloneNode
// CI hash: 0xb0a6a0 ?cloneNode@hkbFootIkControlsModifier_b0a6a0@@QEAAPEAVhkbNode@@AEAVhkbBehaviorGraph@@@Z
// Adapted bodies: cloneNode, nearly the same as hkbAttributeModifier_b05e80::Clone of 0xb05e80 (bshavok/hkbAttributeModifier_b05e80.cpp)
#include "hkbFootIkControlsModifier_b0a6a0.h"

// guess: the state of a node that is shared instead of copied
constexpr std::uint8_t kCloneNotNeeded = 3;

// Shares a node without variable bindings, and copies any other. The graph is not used.
hkbNode* hkbFootIkControlsModifier_b0a6a0::cloneNode(hkbBehaviorGraph&)
{
    if (variableBindingSet == nullptr) {
        cloneState = kCloneNotNeeded;
        AddReference_aa26b0();
        return this;
    }
    return new hkbFootIkControlsModifier_b0a6a0(*this);
}
