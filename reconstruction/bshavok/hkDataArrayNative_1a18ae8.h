// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkDataArrayImpl, hkDataArrayNative: EXE_RTTI STANDIN; only what these functions need is declared
// AsObject, AsReal, At, data, size, stride, type: GUESS(low); offsets and sizes are from the listing
// WrapElement, a_index, world, elementClass: GUESS(low); the object view of an array element
// hkDataWorldNative: declared and labelled in hkDataWorldNative_c64120.h
// hkClass: declared in hkpCdBody_b3fce0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkDataObjectImpl_c5bbc0.h"

class hkDataWorldNative;

class hkDataArrayImpl : public hkDataRefCounted
{
public:
    ~hkDataArrayImpl() override;
};

class hkDataArrayNative : public hkDataArrayImpl
{
public:
    virtual void* AsObject(std::int32_t a_index) const;
    virtual float AsReal(std::int32_t a_index) const;

    void* WrapElement(std::int32_t a_index) const;

    const void* At(std::int32_t a_index) const { return static_cast<const char*>(data) + a_index * stride; }

    hkDataWorldNative* world;         // 10
    void*              data;          // 18
    std::int32_t       size;          // 20
    std::int32_t       stride;        // 24
    std::int32_t       type;          // 28
    const hkClass*     elementClass;  // 30
};
