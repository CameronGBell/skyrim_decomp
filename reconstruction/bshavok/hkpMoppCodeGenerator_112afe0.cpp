// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x112afe0 hkpMoppCodeGenerator::hkpMoppCodeGenerator
// CI hash: 0x112afe0 ??0hkpMoppCodeGenerator@@QEAA@H@Z
// Adapted bodies: none
#include "hkpMoppCodeGenerator_112afe0.h"

// Starts without code, but with all the room for it.
hkpMoppCodeGenerator::hkpMoppCodeGenerator(std::int32_t a_maxSize)
{
    code = GetMemoryRouter().heap->Allocate(a_maxSize);
    maxSize = a_maxSize;
    currentSize = 0;
}
