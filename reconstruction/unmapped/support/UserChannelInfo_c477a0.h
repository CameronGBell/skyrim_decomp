// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaaa150 (bshavok/hkSimpleLocalFrame_aaa150): source copied, class replaced, one member added.
// hkxMesh::UserChannelInfo: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view straight on hkReferencedObject, without hkxAttributeHolder between them; only what the code uses is declared
// hkxMesh::UserChannelInfo::FinishLoadedObject, unk10, unk20, unk28: GUESS(low); named for what the body does and by offset
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbNode.h"

class hkxMesh
{
public:
    class UserChannelInfo : public hkReferencedObject
    {
    public:
        // Used on an object that was loaded from a file; it leaves the loaded data as it is.
        UserChannelInfo(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag), unk20(a_flag), unk28(a_flag) {}

        static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);  // compared: 0xc477a0

        std::uint64_t unk10[2];  // 10
        hkStringPtr   unk20;  // 20
        hkStringPtr   unk28;  // 28
    };
};
static_assert(offsetof(hkxMesh::UserChannelInfo, unk20) == 0x20, "unk20 offset");
static_assert(offsetof(hkxMesh::UserChannelInfo, unk28) == 0x28, "unk28 offset");
