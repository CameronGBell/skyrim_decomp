// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc55fa0 hkpStorageMeshShape::Function0C
// CI hash: 0xc55fa0 ?Function0C@hkpStorageMeshShape@@UEAAXIG@Z
// Adapted bodies: none.
#include "hkpStorageMeshShape_c55fa0.h"

// Splits the key into a record number (its high bits) and an offset inside that record (its low bits), then stores the 16-bit value at the record's base index plus that offset in the value table.
void hkpStorageMeshShape::Function0C(std::uint32_t a_key, std::uint16_t a_value)
{
    const std::int32_t record = a_key >> (32 - keyBits);
    const std::int32_t offset = a_key & (0xFFFFFFFFu >> keyBits);
    values[records[record].baseIndex + offset] = a_value;
}