// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: adapted from bshavok/hkbAttributeModifier_b05e80.h and .cpp; the class, its size and its members come from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbExtractRagdollPoseModifier_b15de0: EXE_RTTI STANDIN; hkbExtractRagdollPoseModifier in the image. The merged hkbExtractRagdollPoseModifier_adee80.h derives it straight from hkbNode and has neither its real size nor its members
// Clone: GUESS(low); entry 0C of the class's table, where hkbNode.h declares only the destructor
// unk50, unk52, unk54, unk56: GUESS(low); typed by the width that the copy constructor stores
// kCloneNotNeeded, AddReference_aa26b0: GUESS(low); AddReference is the merged unit hkReferencedObject_aa26b0.h, which declares its own hkReferencedObject and cannot be included beside hkbNode.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbModifier.h"

class hkbExtractRagdollPoseModifier_b15de0 : public hkbModifier
{
public:
    hkbExtractRagdollPoseModifier_b15de0(const hkbExtractRagdollPoseModifier_b15de0& a_source);  // callee at 0xb15bf0, declared only

    // Returns a copy of the modifier, or the modifier itself when it has no variable bindings.
    hkbExtractRagdollPoseModifier_b15de0* Clone();  // compared: 0xb15de0

    void AddReference_aa26b0();  // callee at 0xaa26b0, declared only

    std::uint16_t unk50;  // 50
    std::uint16_t unk52;  // 52
    std::uint16_t unk54;  // 54
    std::uint8_t  unk56;  // 56
};
static_assert(offsetof(hkbExtractRagdollPoseModifier_b15de0, unk50) == 0x50, "hkbExtractRagdollPoseModifier_b15de0::unk50 offset");
static_assert(offsetof(hkbExtractRagdollPoseModifier_b15de0, unk52) == 0x52, "hkbExtractRagdollPoseModifier_b15de0::unk52 offset");
static_assert(offsetof(hkbExtractRagdollPoseModifier_b15de0, unk54) == 0x54, "hkbExtractRagdollPoseModifier_b15de0::unk54 offset");
static_assert(offsetof(hkbExtractRagdollPoseModifier_b15de0, unk56) == 0x56, "hkbExtractRagdollPoseModifier_b15de0::unk56 offset");
static_assert(sizeof(hkbExtractRagdollPoseModifier_b15de0) == 0x58, "the size the function asks for");
