// Source exposure: mixed (community declarations through the included header; sibling decompilation code; the pinned image listing).
// Code origin: adapted from the sibling body named below and corrected against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb4a520 hkpTriSampledHeightFieldCollection::GetChildShape
// Adapted bodies: GetChildShape (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/heightfield/trisampledheightfield/hkptrisampledheightfieldcollection.cpp:467
// collection, field, column, row, triangle, vertices, x, z, parity, type, info, squares, sum, lengthSquared: GUESS(low)
#include "hkpTriSampledHeightFieldCollection_b4a520.h"

// Builds the triangle the key names in the caller's buffer. The lowest bit of the key names the triangle, then come the column and the row.
const hkpShape* hkpTriSampledHeightFieldCollection::GetChildShape(hkpShapeKey a_key, hkpShapeBuffer& a_buffer) const
{
    const hkpTriSampledHeightFieldCollection* const collection = this;
    const hkpSampledHeightFieldShape* const field = collection->Functionb4a980();
    const std::int32_t column = (a_key >> 1) & 0x7FFF;
    const std::int32_t row = a_key >> 16;
    hkpTriangleShape* const triangle = new (&a_buffer) hkpTriangleShape(radius, 0, 6);

    hkVector4 vertices[4];
    for (std::int32_t i = 0; i < 4; i++) {
        const std::int32_t x = column + (i >> 1);
        const std::int32_t z = row + (i & 1);
        vertices[i] = hkVector4(static_cast<float>(x), field->GetHeightAt(x, z), static_cast<float>(z), 0.0f);
        vertices[i].quad = _mm_mul_ps(vertices[i].quad, field->intToFloatScale.quad);  // scales the four lanes at once
    }

    const std::int32_t parity = a_key & 1;
    triangle->vertexA.quad = vertices[parity * 3].quad;
    triangle->vertexB.quad = vertices[parity + 1].quad;
    triangle->vertexC.quad = vertices[2 - parity].quad;

    // NOTE: original: the stored welding data is used when the flag disableWelding is set.
    // guess: welding kind 6 is "none", 0 is the kind the stored data was made for.
    const std::int32_t type = collection->weldingInfo._size && collection->disableWelding ? 0 : 6;
    const std::int32_t info = collection->weldingInfo._size && collection->disableWelding
                                  ? collection->weldingInfo._data[(((collection->Functionb4a980()->xRes - 1) * row + column) * 2) | static_cast<std::int32_t>(a_key & 1)]
                                  : 0;
    triangle->weldingType = static_cast<std::uint8_t>(type);
    triangle->weldingInfo = static_cast<std::uint16_t>(info);

    const __m128 squares = _mm_mul_ps(collection->triangleExtrusion.quad, collection->triangleExtrusion.quad);  // each lane times itself
    const __m128 sum = _mm_add_ss(_mm_shuffle_ps(squares, squares, 0xAA), _mm_add_ss(_mm_shuffle_ps(squares, squares, 0x55), squares));  // the first three lanes
    float lengthSquared;
    _mm_store_ss(&lengthSquared, sum);  // the number in the first lane
    triangle->isExtruded = lengthSquared > 0.0f;
    triangle->extrusion = collection->triangleExtrusion;
    return triangle;
}
