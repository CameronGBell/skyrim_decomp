// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc4eb50 hkpShapeWriter::WriteByte
// CI hash: 0xc4eb50 ?WriteByte@hkpShapeWriter@@SAXCAEAU?$hkArray@C@@@Z
// Adapted bodies: none
#include "hkpShapeWriter_c4eb50.h"

// Appends one byte.
void hkpShapeWriter::WriteByte(std::int8_t a_value, hkArray<std::int8_t>& a_out)
{
    PushBackCopy(a_out, a_value);
}
