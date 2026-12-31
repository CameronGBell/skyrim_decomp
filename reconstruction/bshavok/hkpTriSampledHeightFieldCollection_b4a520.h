// Source exposure: mixed (community declarations through hkpFastMeshShape_c79340.h; sibling decompilation code; the pinned image listing).
// Code origin: the body is adapted from the sibling body named below and corrected against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpTriSampledHeightFieldCollection, hkpSampledHeightFieldShape: EXE_RTTI STANDIN; only what this function needs is declared
// GetChildShape: CRASHLOGGER_PDB(59818@2026.10.24); the name table has it as getChildShape of the base hkpShapeContainer; the class is from the table of virtual functions
// The adapted body of GetChildShape: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/heightfield/trisampledheightfield/hkptrisampledheightfieldcollection.cpp:467 (CC0-1.0)
// xRes, zRes: GUESS(low)
// floatToIntScale, floatToIntOffsetFloorCorrected: OBSERVED; names, offsets and kinds as in the class descriptions in the image
// intToFloatScale: OBSERVED; name and offset as other merged units have them
// GetHeightAt, Slot0B, Slot0C, Functionb4a980, heightField, childSize, radius, weldingInfo, triangleExtrusion, unk28, a_x, a_z, a_key, a_buffer: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpFastMeshShape_c79340.h"

// A height field that is a grid of samples.
class hkpSampledHeightFieldShape : public hkpShape
{
public:
    virtual void  Slot0B();
    virtual void  Slot0C();
    virtual float GetHeightAt(std::int32_t a_x, std::int32_t a_z) const;  // 0D

    std::int32_t xRes;             // 20
    std::int32_t zRes;             // 24
    std::uint8_t unk28[0x8];       // 28
    hkVector4    intToFloatScale;  // 30
    hkVector4    floatToIntScale;  // 40
    hkVector4    floatToIntOffsetFloorCorrected;  // 50
};
static_assert(offsetof(hkpSampledHeightFieldShape, floatToIntOffsetFloorCorrected) == 0x50, "hkpSampledHeightFieldShape::floatToIntOffsetFloorCorrected offset");
static_assert(offsetof(hkpSampledHeightFieldShape, intToFloatScale) == 0x30, "hkpSampledHeightFieldShape::intToFloatScale offset");

// The triangles of a height field as child shapes: two for each field of the grid.
class hkpTriSampledHeightFieldCollection : public hkpShapeCollection
{
public:
    const hkpShape* GetChildShape(hkpShapeKey a_key, hkpShapeBuffer& a_buffer) const override;  // 05, compared: 0xb4a520

    const hkpSampledHeightFieldShape* Functionb4a980() const;  // callee at 0xb4a980

    const hkpSampledHeightFieldShape* heightField;        // 30
    std::int32_t                      childSize;          // 38
    float                             radius;             // 3C
    hkArray<std::uint16_t>            weldingInfo;        // 40
    hkVector4                         triangleExtrusion;  // 50
};
static_assert(offsetof(hkpTriSampledHeightFieldCollection, radius) == 0x3C, "hkpTriSampledHeightFieldCollection::radius offset");
static_assert(offsetof(hkpTriSampledHeightFieldCollection, triangleExtrusion) == 0x50, "hkpTriSampledHeightFieldCollection::triangleExtrusion offset");
