// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1118b10 hkpMoppNode::Split
// CI hash: 0x1118b10 ?Split@hkpMoppNode@@QEAAPEAV1@PEAX000@Z
// Adapted bodies: none
#include "hkpMoppNode_1118b10.h"

// Splits the node with a list of its own.
hkpMoppNode* hkpMoppNode::Split(void* a_unk1, void* a_unk2, void* a_unk3, void* a_unk4)
{
    SplitList list;
    char      flag;       // NOTE: real type is not known; not used here
    void*     result[2];  // NOTE: real type is not known; not used here
    SplitNodes(&flag, a_unk1, a_unk2, a_unk3, result, this, a_unk4, &list);
    return this;
}
