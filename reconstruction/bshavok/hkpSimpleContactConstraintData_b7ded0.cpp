// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb7ded0 hkpSimpleContactConstraintData::~hkpSimpleContactConstraintData
// CI hash: 0xb7ded0 ??1hkpSimpleContactConstraintData@@UEAA@XZ
// Adapted bodies: none
#include "hkpSimpleContactConstraintData_b7ded0.h"

// Gives back the block with the contact points.
hkpSimpleContactConstraintData::~hkpSimpleContactConstraintData()
{
    if (atom) {
        ContactAtom*       block = atom;
        const std::int32_t size = GetBlockSize(block->sizeOfAllAtoms);
        GetMemoryRouter().heap->BlockFree(block, size);
    }
}
