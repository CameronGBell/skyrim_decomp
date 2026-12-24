// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaaa150 (bshavok/hkSimpleLocalFrame_aaa150): source copied, class replaced, one member added.
// hkxNode: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view straight on hkReferencedObject, without hkxAttributeHolder between them; only what the code uses is declared
// hkxNode::FinishLoadedObject, unk10, unk20, unk28, unk60: GUESS(low); named for what the body does and by offset
// The CrashLogger PDB has the constructor of the same class here. A constructor takes no missing object, so this is the function that runs it in place.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbNode.h"

class hkxNode : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkxNode(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag), unk20(a_flag), unk60(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xc47240

    std::uint64_t unk10[2];  // 10
    hkStringPtr   unk20;  // 20
    std::uint64_t unk28[7];  // 28
    hkStringPtr   unk60;  // 60
};
static_assert(offsetof(hkxNode, unk20) == 0x20, "unk20 offset");
static_assert(offsetof(hkxNode, unk60) == 0x60, "unk60 offset");
