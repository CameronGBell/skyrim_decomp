// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpStorageMeshShape: EXE_RTTI
// hkpStorageMeshShape::Unk_00, hkpStorageMeshShape::Unk_01, hkpStorageMeshShape::Unk_02, hkpStorageMeshShape::Unk_03, hkpStorageMeshShape::Unk_04, hkpStorageMeshShape::Unk_05, hkpStorageMeshShape::Unk_06, hkpStorageMeshShape::Unk_07, hkpStorageMeshShape::Unk_08, hkpStorageMeshShape::Unk_09, hkpStorageMeshShape::Unk_0A, hkpStorageMeshShape::Unk_0B, hkpStorageMeshShape::Function0C, hkpStorageMeshShape::unk08, hkpStorageMeshShape::keyBits, hkpStorageMeshShape::unk44, hkpStorageMeshShape::records, hkpStorageMeshShape::unk50, hkpStorageMeshShape::values, SubpartRecordc55fa0, SubpartRecordc55fa0::unk00, SubpartRecordc55fa0::baseIndex, SubpartRecordc55fa0::unk4c: GUESS(low) STANDIN; only what the code uses is declared
// a_key, a_value, offset, record: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view of one 0x50-byte record of the table the function indexes.
struct SubpartRecordc55fa0
{
    std::uint64_t unk00[9];  // 00 (untouched)
    std::int32_t baseIndex;   // 48 (first index of this record in the value table)
    std::uint32_t unk4c;     // 4C
};
static_assert(sizeof(SubpartRecordc55fa0) == 0x50, "SubpartRecordc55fa0 size");

// Partial view of the shape class; slots 00 to 0B are placeholders.
class hkpStorageMeshShape
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B

    // Splits the key into a record number (its high bits) and an offset inside that record (its low bits), then stores the 16-bit value at the record's base index plus that offset in the value table.
    virtual void Function0C(std::uint32_t a_key, std::uint16_t a_value);  // 0C

    std::uint64_t unk08[7];       // 08 (untouched)
    std::uint32_t keyBits;        // 40 (number of high key bits that select the record)
    std::uint32_t unk44;          // 44 (untouched)
    SubpartRecordc55fa0* records;  // 48 (record table)
    std::uint64_t unk50;          // 50 (untouched)
    std::uint16_t* values;         // 58 (value table)
};
static_assert(offsetof(hkpStorageMeshShape, keyBits) == 0x40, "hkpStorageMeshShape::keyBits offset");
static_assert(offsetof(hkpStorageMeshShape, values) == 0x58, "hkpStorageMeshShape::values offset");