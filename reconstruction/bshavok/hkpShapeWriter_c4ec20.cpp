// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc4ec20 hkpShapeWriter::WriteZeros
// CI hash: 0xc4ec20 ?WriteZeros@hkpShapeWriter@@SAXHAEAU?$hkArray@C@@@Z
// Adapted bodies: none
#include "hkpShapeWriter_c4ec20.h"

// Appends a_count zero bytes.
void hkpShapeWriter::WriteZeros(std::int32_t a_count, hkArray<std::int8_t>& a_out)
{
    for (std::int32_t i = 0; i < a_count; i++) {
        PushBackCopy(a_out, static_cast<std::int8_t>(0));
    }
}
