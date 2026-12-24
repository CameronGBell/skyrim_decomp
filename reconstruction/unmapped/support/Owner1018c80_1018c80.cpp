// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1018b60 (unmapped/support/Owner1018b60_1018b60): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them; parts it does not use are left out.
// 0x1018c80 Owner1018c80::SpreadChannels
// Adapted bodies: none.
// CI hash: 0x1018c80 ?SpreadChannels@Owner1018c80@@QEAAXPEBUFloat4Src1018c80@@H@Z
#include "Owner1018c80_1018c80.h"

// Calls Callee10193c0 once for each of the three channels, passing the matching source channel and this element's channel with the two element sizes as strides.
void Owner1018c80::SpreadChannels(const Float4Src1018c80* a_src, std::int32_t a_count)
{
    Callee10193c0(&a_src->x, sizeof(Float4Src1018c80), &x, sizeof(Owner1018c80), a_count, nullptr);
    Callee10193c0(&a_src->y, sizeof(Float4Src1018c80), &y, sizeof(Owner1018c80), a_count, nullptr);
    Callee10193c0(&a_src->z, sizeof(Float4Src1018c80), &z, sizeof(Owner1018c80), a_count, nullptr);
}
