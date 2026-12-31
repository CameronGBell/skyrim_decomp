// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: adapted from bshavok/hkbAttributeModifier_b05e80.h and .cpp; the class, its size and its members come from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbHandIkControlsModifier_b111f0: EXE_RTTI STANDIN; hkbHandIkControlsModifier in the image. The merged hkbHandIkControlsModifier_adea30.h derives it straight from hkbNode and has neither its real size nor its members
// Clone: GUESS(low); entry 0C of the class's table, where hkbNode.h declares only the destructor
// unk50: GUESS(low); the array holds elements of 0x70 bytes
// kCloneNotNeeded, AddReference_aa26b0: GUESS(low); AddReference is the merged unit hkReferencedObject_aa26b0.h, which declares its own hkReferencedObject and cannot be included beside hkbNode.h
// HandEntry_b27cd0, CopyHands, a_output: GUESS(low)
// hkbGeneratorOutput: declared and labelled in hkbGeneratorOutput_aeb9c0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkbModifier.h"

struct HandEntry_b27cd0;
struct hkbGeneratorOutput;

class hkbHandIkControlsModifier_b111f0 : public hkbModifier
{
public:
    hkbHandIkControlsModifier_b111f0(const hkbHandIkControlsModifier_b111f0& a_source);  // callee at 0xb10890, declared only

    // Returns a copy of the modifier, or the modifier itself when it has no variable bindings.
    hkbHandIkControlsModifier_b111f0* Clone();  // compared: 0xb111f0

    void AddReference_aa26b0();  // callee at 0xaa26b0, declared only

    void CopyHands(hkbGeneratorOutput& a_output) const;

    hkArray<HandEntry_b27cd0> unk50;  // 50
};
static_assert(offsetof(hkbHandIkControlsModifier_b111f0, unk50) == 0x50, "hkbHandIkControlsModifier_b111f0::unk50 offset");
static_assert(sizeof(hkbHandIkControlsModifier_b111f0) == 0x60, "the size the function asks for");
