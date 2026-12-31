// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc4ebe0 hkpShapeWriter::WriteFloat
// CI hash: 0xc4ebe0 ?WriteFloat@hkpShapeWriter@@SAXMAEAU?$hkArray@C@@@Z
// Adapted bodies: none
#include "hkpShapeWriter_c4ebe0.h"

// Appends one number.
void hkpShapeWriter::WriteFloat(float a_value, hkArray<std::int8_t>& a_out)
{
    WriteZeros(4, a_out);
    *reinterpret_cast<float*>(&a_out._data[a_out._size - 4]) = a_value;
}
