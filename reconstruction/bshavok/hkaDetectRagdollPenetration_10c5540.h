// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkaDetectRagdollPenetration: EXE_RTTI
// hkaSkeleton: EXE_RTTI STANDIN; only what these functions need is declared
// unk00, numBones, DetectSetup, skeleton, unk08, unk10, unk14, BoneStatus, setup, boneStatus, unk40, FillElements, SetSizeAndFill: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkaSkeleton (hkReferencedObject)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "hkReferencedObject_aac9a0.h"

class hkaSkeleton
{
public:
    std::uint8_t unk00[0x30];  // 00
    std::int32_t numBones;     // 30
};

struct DetectSetup
{
    const hkaSkeleton* skeleton;  // 00
    void*              unk08;     // 08
    std::int32_t       unk10;     // 10
    std::int32_t       unk14;     // 14
};

class hkaDetectRagdollPenetration : public hkReferencedObject
{
public:
    enum BoneStatus : std::int32_t
    {
        kNotPenetrating = 1
    };

    explicit hkaDetectRagdollPenetration(const DetectSetup& a_setup);
    virtual ~hkaDetectRagdollPenetration();

    DetectSetup         setup;       // 10
    std::int32_t        numBones;    // 28
    hkArray<BoneStatus> boneStatus;  // 30
    bool                unk40;       // 40
};

// Builds elements out of a value.
template <class T>
inline void FillElements(T* a_elements, std::int32_t a_count, const T& a_value)
{
    for (std::int32_t i = 0; i < a_count; i++) {
        new (a_elements + i) T(a_value);
    }
}

// Sets the count; new elements get this value.
template <class T>
inline void SetSizeAndFill(hkArray<T>& a_array, std::int32_t a_size, const T& a_value)
{
    a_array.Reserve(a_size);
    FillElements(a_array._data + a_array._size, a_size - a_array._size, a_value);
    a_array._size = a_size;
}
