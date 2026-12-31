// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through bshavok/hkBool.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld, bhkRagdollPenetrationUtil: EXE_RTTI STANDIN; only what these functions need is declared
// hkpWorldRayCastInput, hkpWorldRayCastInput::from, hkpWorldRayCastInput::to, hkpWorldRayCastInput::enableShapeCollectionFilter, hkpWorldRayCastInput::filterInfo, hkpWorldRayCastOutput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CastRayInWorld, CastRay, unk00, collisionGroup: GUESS(low); offsets and sizes are from the listing
// Bases left out: bhkRagdollPenetrationUtil (hkaRagdollRaycastInterface, BSIntrusiveRefCounted)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bshavok/hkBool.h"

struct hkpWorldRayCastInput
{
    __m128        from;                         // 00
    __m128        to;                           // 10
    hkBool        enableShapeCollectionFilter;  // 20
    std::uint32_t filterInfo;                   // 24
};

struct hkpWorldRayCastOutput;
class hkpWorld;

bool CastRayInWorld(hkpWorld* a_world, const hkpWorldRayCastInput& a_input, hkpWorldRayCastOutput* a_output, void* a_unk4);  // callee at 0x1062060

class bhkRagdollPenetrationUtil
{
public:
    hkBool CastRay(hkpWorld* a_world, const __m128& a_from, const __m128& a_to, hkpWorldRayCastOutput* a_output, void* a_unk5) const;

    std::uint8_t  unk00[0x38];     // 00
    std::uint32_t collisionGroup;  // 38
};
