// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbAttributeModifier_b05e80: EXE_RTTI STANDIN; hkbAttributeModifier in the image. The merged hkbAttributeModifier_addc20.h derives it straight from hkbNode and has neither its real size nor its members
// Clone: GUESS(low); entry 0C of the class's table, where hkbNode.h declares only the destructor
// unk50: GUESS(low); the array holds elements of eight bytes
// kCloneNotNeeded, AddReference_aa26b0: GUESS(low); AddReference is the merged unit hkReferencedObject_aa26b0.h, which declares its own hkReferencedObject and cannot be included beside hkbNode.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkbModifier.h"

class hkbAttributeModifier_b05e80 : public hkbModifier
{
public:
    hkbAttributeModifier_b05e80(const hkbAttributeModifier_b05e80& a_source);  // callee at 0xb05d70, declared only

    // Returns a copy of the modifier, or the modifier itself when it has no variable bindings.
    hkbAttributeModifier_b05e80* Clone();  // compared: 0xb05e80

    void AddReference_aa26b0();  // callee at 0xaa26b0, declared only

    hkArray<void> unk50;  // 50
};
static_assert(offsetof(hkbAttributeModifier_b05e80, unk50) == 0x50, "hkbAttributeModifier_b05e80::unk50 offset");
static_assert(sizeof(hkbAttributeModifier_b05e80) == 0x60, "the size the function asks for");
