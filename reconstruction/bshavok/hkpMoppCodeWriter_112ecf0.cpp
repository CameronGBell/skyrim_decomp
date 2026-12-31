// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x112ecf0 hkpMoppCodeWriter::WriteTwo
// CI hash: 0x112ecf0 ?WriteTwo@hkpMoppCodeWriter@@QEAAXHH@Z
// Adapted bodies: none
#include "hkpMoppCodeWriter_112ecf0.h"

// Writes two values, the second one first.
void hkpMoppCodeWriter::WriteTwo(std::int32_t a_first, std::int32_t a_second)
{
    Write(a_second);
    Write(a_first);
}
