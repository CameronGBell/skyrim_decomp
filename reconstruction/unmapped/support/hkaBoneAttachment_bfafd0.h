// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaaa150 (bshavok/hkSimpleLocalFrame_aaa150): source copied, class replaced, one member added.
// hkaBoneAttachment: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view; only what the code uses is declared
// hkaBoneAttachment::FinishLoadedObject, unk10, unk18, unk68, unk70: GUESS(low); named for what the body does and by offset
// The CrashLogger PDB has the constructor of the same class here. A constructor takes no missing object, so this is the function that runs it in place.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbNode.h"

class hkaBoneAttachment : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkaBoneAttachment(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag), unk10(a_flag), unk68(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xbfafd0

    hkStringPtr   unk10;  // 10
    std::uint64_t unk18[10];  // 18
    hkStringPtr   unk68;  // 68
    std::uint64_t unk70[2];  // 70
};
static_assert(offsetof(hkaBoneAttachment, unk10) == 0x10, "unk10 offset");
static_assert(sizeof(hkaBoneAttachment) == 0x80, "hkaBoneAttachment size");
static_assert(offsetof(hkaBoneAttachment, unk68) == 0x68, "unk68 offset");
