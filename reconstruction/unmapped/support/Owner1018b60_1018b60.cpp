// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1018b60 Owner1018b60::SpreadChannels
// Adapted bodies: none.
// CI hash: 0x1018b60 ?SpreadChannels@Owner1018b60@@QEAAXPEBUFloat3Src1018b60@@H@Z
#include "Owner1018b60_1018b60.h"

// Calls Callee10193c0 once for each of the three channels, passing the matching source channel and this element's channel with the two element sizes as strides.
void Owner1018b60::SpreadChannels(const Float3Src1018b60* a_src, std::int32_t a_count)
{
    Callee10193c0(&a_src->x, sizeof(Float3Src1018b60), &x, sizeof(Owner1018b60), a_count, nullptr);
    Callee10193c0(&a_src->y, sizeof(Float3Src1018b60), &y, sizeof(Owner1018b60), a_count, nullptr);
    Callee10193c0(&a_src->z, sizeof(Float3Src1018b60), &z, sizeof(Owner1018b60), a_count, nullptr);
}
