// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintData, hkpLimitedHingeConstraintData, hkpRagdollConstraintData, hkpConstraintInstance, hkpEaseConstraintsAction: EXE_RTTI STANDIN; only what these functions need is declared
// hkpConstraintData::GetType, hkpConstraintInstance::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpConstraintType, kLimitedHinge, kRagdoll, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, unk08, minAngle, maxAngle, twistMinAngle, twistMaxAngle, unk13C, coneMaxAngle, unk150, planeMinAngle, planeMaxAngle, unk00, ExpandBy, CollectLimits: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

enum hkpConstraintType : std::int32_t
{
    kLimitedHinge = 2,
    kRagdoll = 7
};

class hkpConstraintData
{
public:
    virtual ~hkpConstraintData();
    virtual void         Unk01();
    virtual void         Unk02();
    virtual void         Unk03();
    virtual void         Unk04();
    virtual void         Unk05();
    virtual void         Unk06();
    virtual void         Unk07();
    virtual void         Unk08();
    virtual void         Unk09();
    virtual void         Unk0A();
    virtual std::int32_t GetType() const;
};

class hkpLimitedHingeConstraintData : public hkpConstraintData
{
public:
    std::uint8_t unk08[0xE0];  // 008
    float        minAngle;     // 0E8
    float        maxAngle;     // 0EC
};

class hkpRagdollConstraintData : public hkpConstraintData
{
public:
    std::uint8_t unk08[0x12C];   // 008
    float        twistMinAngle;  // 134
    float        twistMaxAngle;  // 138
    std::uint8_t unk13C[0x10];   // 13C
    float        coneMaxAngle;   // 14C
    std::uint8_t unk150[0xC];    // 150
    float        planeMinAngle;  // 15C
    float        planeMaxAngle;  // 160
};

class hkpConstraintInstance
{
public:
    std::uint8_t       unk00[0x18];  // 00
    hkpConstraintData* data;         // 18
};

template <class T>
inline T* ExpandBy(hkArray<T>& a_array, std::int32_t a_count)
{
    const std::int32_t oldSize = a_array._size;
    const std::int32_t newSize = oldSize + a_count;
    const std::int32_t capacity = a_array._capacityAndFlags & 0x3FFFFFFF;
    if (capacity < newSize) {
        const std::int32_t doubled = capacity * 2;
        ReserveArray(g_containerHeapAllocator, &a_array, newSize < doubled ? doubled : newSize, sizeof(T));
    }
    a_array._size += a_count;
    return a_array._data + oldSize;
}

class hkpEaseConstraintsAction
{
public:
    static void CollectLimits(hkArray<float>& a_limits, const hkArray<hkpConstraintInstance*>& a_constraints);
};
