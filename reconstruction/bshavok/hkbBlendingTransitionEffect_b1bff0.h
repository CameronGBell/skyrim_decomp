// Source exposure: mixed (the pinned image listing and its run-time type information; powerof3/CommonLibSSE declarations; CommonLibSSE-NG declarations; through hkbBehaviorGraph_ace230.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaSkeleton, hkbCharacterSetup, hkbCharacter, hkbBlendingTransitionEffect: EXE_RTTI STANDIN; only what these functions need is declared
// hkbContext: GUESS(low) STANDIN; only what these functions need is declared
// hkaSkeleton::bones: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// hkbCharacterSetup::animationSkeleton, hkbCharacter::setup, hkbCharacter::behaviorGraph, hkbContext::character: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk10, GetPoseLocal, Update, fromPose, timeRemaining, timeInTransition, unk88, keepsPose, AppendElements, ReserveArray, ReserveExactly, Append: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbBehaviorGraph_ace230.h"

class hkaSkeleton : public hkReferencedObject
{
public:
    std::uint8_t   unk10[0x18];  // 10
    hkArray<void*> bones;        // 28
};

class hkbCharacterSetup : public hkReferencedObject
{
public:
    std::uint8_t unk10[0x10];        // 10
    hkaSkeleton* animationSkeleton;  // 20
};

class hkbCharacter : public hkReferencedObject
{
public:
    const hkQsTransform* GetPoseLocal() const;  // callee at 0xad7d00

    std::uint8_t       unk10[0x40];    // 10
    hkbCharacterSetup* setup;          // 50
    hkbBehaviorGraph*  behaviorGraph;  // 58
};

struct hkbContext
{
    hkbCharacter* character;  // 00
};

class hkbBlendingTransitionEffect : public hkReferencedObject
{
public:
    void Update(const hkbContext& a_context, float a_timestep, GraphNode* a_node);

    std::uint8_t           unk10[0x60];       // 10
    hkArray<hkQsTransform> fromPose;          // 70
    float                  timeRemaining;     // 80
    float                  timeInTransition;  // 84
    std::uint8_t           unk88;             // 88
    bool                   keepsPose;         // 89
};

void AppendElements(hkArray<hkQsTransform>& a_array, hkMemoryAllocator& a_allocator, const hkQsTransform* a_source, std::int32_t a_count);  // callee at 0xb1c3d0
void ReserveArray(hkMemoryAllocator& a_allocator, void* a_array, std::int32_t a_capacity, std::int32_t a_elementSize);                      // callee at 0xaa36f0
template <class T>
inline void ReserveExactly(hkArray<T>& a_array, std::int32_t a_capacity)
{
    if ((a_array._capacityAndFlags & 0x3FFFFFFF) < a_capacity) {
        ReserveArray(hkContainerHeapAllocator::getAllocator(), &a_array, a_capacity, sizeof(T));
    }
}

inline void Append(hkArray<hkQsTransform>& a_array, const hkQsTransform* a_source, std::int32_t a_count)
{
    AppendElements(a_array, hkContainerHeapAllocator::getAllocator(), a_source, a_count);
}
