// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc4ecf0 hkpShapeWriter::AlignFor
// CI hash: 0xc4ecf0 ?AlignFor@hkpShapeWriter@@SAXHAEAU?$hkArray@C@@@Z
// Adapted bodies: none
#include "hkpShapeWriter_c4ecf0.h"

// Appends zero bytes until the size suits the kind.
void hkpShapeWriter::AlignFor(std::int32_t a_kind, hkArray<std::int8_t>& a_out)
{
    while (a_out._size & g_alignmentMasks[a_kind]) {
        PushBackCopy(a_out, static_cast<std::int8_t>(0));
    }
}
