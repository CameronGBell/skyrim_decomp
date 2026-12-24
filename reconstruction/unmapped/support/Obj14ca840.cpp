// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; close to 0x1499b90 (unmapped/support/Obj1499b90.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// 0x14ca840 Obj14ca840::Function14ca840
// CI hash: 0x14ca840 ?Function14ca840@Obj14ca840@@QEAAPEAUNode14ca840@@XZ
// Adapted bodies: the compared body, the same as that of 0x1499b90 (unmapped/support/Obj1499b90.cpp, pull request 3682) but for the place of the link and the number added to the counter
#include "Obj14ca840.h"

// Takes a node from the free list, or asks for a new one and raises a counter; then clears the link and one more member.
Node14ca840* Obj14ca840::Function14ca840()
{
    Node14ca840* node = unk18;
    if (node) {
        unk18 = node->unk20;
    } else {
        // 0x80 is the size the function asks for; the members of the node behind unk68 are not known.
        node = static_cast<Node14ca840*>(Allocate_ce3f70(0x80));
        unk0C += 8;
    }
    node->unk20 = nullptr;
    node->unk68 = 0;
    return node;
}
