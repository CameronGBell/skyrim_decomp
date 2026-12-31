// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc4ec80 hkpShapeWriter::Align
// CI hash: 0xc4ec80 ?Align@hkpShapeWriter@@SAXHAEAU?$hkArray@C@@@Z
// Adapted bodies: none
#include "hkpShapeWriter_c4ec80.h"

// Appends zero bytes up to the next multiple.
void hkpShapeWriter::Align(std::int32_t a_alignment, hkArray<std::int8_t>& a_out)
{
    while (a_out._size & (a_alignment - 1)) {
        PushBackCopy(a_out, static_cast<std::int8_t>(0));
    }
}
