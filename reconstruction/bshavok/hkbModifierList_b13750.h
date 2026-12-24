// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: adapted from bshavok/hkbAttributeModifier_b05e80.h and .cpp; the class, its size and its members come from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbModifierList_b13750: EXE_RTTI STANDIN; hkbModifierList in the image. The merged hkbModifierList_ae6870.h derives it straight from hkbNode and has neither its real size nor its members
// Clone: GUESS(low); entry 0C of the class's table, where hkbNode.h declares only the destructor
// unk50: GUESS(low); the copy adds a reference to every object in the array
// kCloneNotNeeded, AddReference_aa26b0: GUESS(low); AddReference is the merged unit hkReferencedObject_aa26b0.h, which declares its own hkReferencedObject and cannot be included beside hkbNode.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkbModifier.h"

class hkbModifierList_b13750 : public hkbModifier
{
public:
    hkbModifierList_b13750(const hkbModifierList_b13750& a_source);  // callee at 0xb13400, declared only

    // Returns a copy of the modifier, or the modifier itself when it has no variable bindings.
    hkbModifierList_b13750* Clone();  // compared: 0xb13750

    void AddReference_aa26b0();  // callee at 0xaa26b0, declared only

    hkArray<hkReferencedObject*> unk50;  // 50
};
static_assert(offsetof(hkbModifierList_b13750, unk50) == 0x50, "hkbModifierList_b13750::unk50 offset");
static_assert(sizeof(hkbModifierList_b13750) == 0x60, "the size the function asks for");
