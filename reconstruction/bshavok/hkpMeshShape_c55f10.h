// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpShapeCollection, hkpMeshShape: EXE_RTTI STANDIN; only what these functions need is declared
// hkpShapeCollection::disableWelding, hkpShapeCollection::collectionType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _data, _size, _capacityAndFlags, scaling, numBitsForSubpartIndex, subparts, weldingInfo, weldingType, radius: GUESS(low); offsets and sizes are from the listing
// EmptyArray: GUESS(low) STANDIN; only what these functions need is declared
// GetMeshBounds, a_transform, a_tolerance, a_box: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpShapeCollection : public hkpShape, public hkpShapeContainer
{
public:
    hkpShapeCollection(std::int32_t a_type, std::int32_t a_collectionType);  // callee at 0xb49230
    virtual ~hkpShapeCollection();
    bool         disableWelding;  // 28
    std::uint8_t collectionType;  // 29
};
struct EmptyArray
{
    // An array that starts empty and without a block.
    EmptyArray() :
        _data(nullptr),
        _size(0),
        _capacityAndFlags(static_cast<std::int32_t>(0x80000000))
    {}
    void*        _data;              // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C
};
class hkpMeshShape : public hkpShapeCollection
{
public:
    hkpMeshShape(float a_radius, std::int32_t a_numBits);
    virtual ~hkpMeshShape();
    void GetMeshBounds(const hkTransform& a_transform, float a_tolerance, hkAabb& a_box) const;
    __m128       scaling;                 // 30
    std::int32_t numBitsForSubpartIndex;  // 40
    EmptyArray   subparts;                // 48
    EmptyArray   weldingInfo;             // 58
    std::uint8_t weldingType;             // 68
    float        radius;                  // 6C
};
