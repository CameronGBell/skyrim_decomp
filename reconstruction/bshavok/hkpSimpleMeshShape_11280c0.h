// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpShapeCollection, hkpSimpleMeshShape: EXE_RTTI STANDIN; only what these functions need is declared
// vertices, triangles, materialIndices, radius, weldingType, disableWelding, collectionType: GUESS(low); offsets and sizes are from the listing
// EmptyArray: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class hkpShapeCollection : public hkpShape, public hkpShapeContainer
{
public:
    hkpShapeCollection(std::int32_t a_type, std::int32_t a_collectionType);  // callee at 0xb49230
    virtual ~hkpShapeCollection();

    hkBool       disableWelding;  // 28
    std::uint8_t collectionType;  // 29
};

// Starts without storage.
template <class T>
struct EmptyArray : public hkArray<T>
{
    // An array that starts empty and without a block.
    EmptyArray()
    {
        _data = nullptr;
        _size = 0;
        _capacityAndFlags = 0x80000000;
    }
};

class hkpSimpleMeshShape : public hkpShapeCollection
{
public:
    explicit hkpSimpleMeshShape(float a_radius);
    virtual ~hkpSimpleMeshShape();

    EmptyArray<void*> vertices;         // 30
    EmptyArray<void*> triangles;        // 40
    EmptyArray<void*> materialIndices;  // 50
    float             radius;           // 60
    std::uint8_t      weldingType;      // 64
};
