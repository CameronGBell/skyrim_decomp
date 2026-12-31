// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb88120 MotionStateCopy_b88120::CopyFrom
// CI hash: 0xb88120 ?CopyFrom@MotionStateCopy_b88120@@QEAAAEAU1@AEBU1@@Z
#include "MotionStateCopy_b88120.h"

// Copies all state fields from another record and returns this instance.
MotionStateCopy_b88120& MotionStateCopy_b88120::CopyFrom(const MotionStateCopy_b88120& a_rhs)
{
    unk00 = a_rhs.unk00;
    vec0 = a_rhs.vec0;
    vec1 = a_rhs.vec1;
    vec2 = a_rhs.vec2;
    vec3 = a_rhs.vec3;
    vec4 = a_rhs.vec4;
    vec5 = a_rhs.vec5;
    vec6 = a_rhs.vec6;
    vec7 = a_rhs.vec7;
    unk90 = a_rhs.unk90;
    unkA0 = a_rhs.unkA0;
    unkA2 = a_rhs.unkA2;
    unkA4 = a_rhs.unkA4;
    unkA6 = a_rhs.unkA6;
    unkB0.vec0 = a_rhs.unkB0.vec0;
    unkB0.vec1 = a_rhs.unkB0.vec1;
    unkB0.vec2 = a_rhs.unkB0.vec2;
    unkB0.unkE0 = a_rhs.unkB0.unkE0;
    unkB0.unkE8 = a_rhs.unkB0.unkE8;
    unkB0.unkF0 = a_rhs.unkB0.unkF0;
    unk100 = a_rhs.unk100;
    unk108[0].unk00 = a_rhs.unk108[0].unk00;
    unk108[0].unk04 = a_rhs.unk108[0].unk04;
    unk108[1].unk00 = a_rhs.unk108[1].unk00;
    unk108[1].unk04 = a_rhs.unk108[1].unk04;
    unk108[2].unk00 = a_rhs.unk108[2].unk00;
    unk108[2].unk04 = a_rhs.unk108[2].unk04;
    unk108[3].unk00 = a_rhs.unk108[3].unk00;
    unk108[3].unk04 = a_rhs.unk108[3].unk04;
    return *this;
}
