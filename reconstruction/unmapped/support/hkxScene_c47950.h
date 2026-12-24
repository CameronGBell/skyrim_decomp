// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaaa150 (bshavok/hkSimpleLocalFrame_aaa150): source copied, class replaced, one member added.
// hkxScene: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view; only what the code uses is declared
// hkxScene::FinishLoadedObject, unk10, unk18, unk20: GUESS(low); named for what the body does and by offset
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbNode.h"

class hkxScene : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkxScene(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag), unk10(a_flag), unk18(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xc47950

    hkStringPtr   unk10;  // 10
    hkStringPtr   unk18;  // 18
    std::uint64_t unk20[24];  // 20
};
static_assert(offsetof(hkxScene, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(hkxScene, unk18) == 0x18, "unk18 offset");
