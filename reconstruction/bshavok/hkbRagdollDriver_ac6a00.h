// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld, hkbRagdollDriver: EXE_RTTI STANDIN; only what these functions need is declared
// hkQsTransform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// hkQsTransform::translation, hkQsTransform::rotation, hkQsTransform::scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ClearAndDeallocate, FinishDestruction, elements, numElements, hashModulus, SetWorld, unk10, unk58, unk68, unk70, unk80, unkA0, lastPose, numLastPoseBones: GUESS(low); offsets and sizes are from the listing
// PointerMap: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_aac9a0.h"

struct hkQsTransform
{
    float translation[4];  // 00
    float rotation[4];     // 10
    float scale[4];        // 20
};

class PointerMap
{
public:
    // Gives the storage back.
    ~PointerMap()
    {
        ClearAndDeallocate(g_containerHeapAllocator);
        FinishDestruction();
    }

    void ClearAndDeallocate(hkMemoryAllocator& a_allocator);  // callee at 0xaa66b0
    void FinishDestruction();                                 // callee at 0xaa6510

    void*        elements;     // 00
    std::int32_t numElements;  // 08
    std::int32_t hashModulus;  // 0C
};

class hkpWorld;

class hkbRagdollDriver : public hkReferencedObject
{
public:
    ~hkbRagdollDriver() override;
    void SetWorld(hkpWorld* a_world);  // callee at 0xac6b80

    std::uint8_t          unk10[0x48];       // 10
    hkArray<std::int32_t> unk58;             // 58
    std::uint8_t          unk68[0x8];        // 68
    PointerMap            unk70;             // 70
    std::uint8_t          unk80[0x20];       // 80
    void*                 unkA0;             // A0
    void*                 lastPose;          // A8
    std::int32_t          numLastPoseBones;  // B0
};
