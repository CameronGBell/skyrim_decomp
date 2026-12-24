// Source exposure: mixed (run-time type information of the image; the 2013 symbol map; the pinned image listing; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: reconstruction from the pinned image listing; follows 0xb05e80 (bshavok/hkbAttributeModifier_b05e80.cpp), the same function of another class; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: cloneNode, nearly the same as hkbAttributeModifier_b05e80::Clone of 0xb05e80 (bshavok/hkbAttributeModifier_b05e80.cpp)
// hkbFootIkControlsModifier: EXE_RTTI STANDIN; the function is entry 0C of this class's table
// cloneNode, hkbBehaviorGraph: SYMBOLS(tesv-2013-map)
// AddReference_aa26b0, a_behavior, a_rhs, kCloneNotNeeded: GUESS(low); AddReference is the merged unit hkReferencedObject_aa26b0.h
#pragma once

#include <cstdint>

#include "hkbFootIkControlsModifier_ade6b0.h"

class hkbBehaviorGraph;

// The merged hkbFootIkControlsModifier lacks the copy constructor, AddReference and cloneNode.
class hkbFootIkControlsModifier_b0a6a0 : public hkbFootIkControlsModifier
{
public:
    hkbFootIkControlsModifier_b0a6a0(const hkbFootIkControlsModifier_b0a6a0& a_rhs);  // callee at 0xb0a580, declared only

    void AddReference_aa26b0();  // hkReferencedObject::AddReference, callee at 0xaa26b0, declared only

    // The map declares it const; this one is not, because the merged cloneState cannot be changed in a const node.
    // Returns this node, with one more reference, when it has no variable bindings, and a new copy when it has.
    hkbNode* cloneNode(hkbBehaviorGraph& a_behavior);  // compared: 0xb0a6a0
};
static_assert(sizeof(hkbFootIkControlsModifier_b0a6a0) == 0xB0, "the size the function asks for");
