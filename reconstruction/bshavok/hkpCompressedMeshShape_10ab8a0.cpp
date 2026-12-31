// Source exposure: mixed (hkpCompressedMeshShape_10ab8a0.h and HavokArrayCopy.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10ab8a0 hkpCompressedMeshShape::Chunk::operator=
// CI hash: 0x10ab8a0 ??4Chunk@hkpCompressedMeshShape@@QEAAAEAV01@AEBV01@@Z
// Adapted bodies: none.
// HavokArrayCopy: from bshavok/HavokArrayCopy.h, labelled there
#include "hkpCompressedMeshShape_10ab8a0.h"

#include "HavokArrayCopy.h"

// Copies the chunk; each array takes the other's elements into storage of its own.
hkpCompressedMeshShape::Chunk& hkpCompressedMeshShape::Chunk::operator=(const Chunk& a_rhs)
{
    offset = a_rhs.offset;
    HavokArrayCopy::Copy(vertices, a_rhs.vertices);
    HavokArrayCopy::Copy(indices, a_rhs.indices);
    HavokArrayCopy::Copy(stripLengths, a_rhs.stripLengths);
    HavokArrayCopy::Copy(weldingInfo, a_rhs.weldingInfo);
    materialInfo = a_rhs.materialInfo;
    reference = a_rhs.reference;
    transformIndex = a_rhs.transformIndex;
    return *this;
}
