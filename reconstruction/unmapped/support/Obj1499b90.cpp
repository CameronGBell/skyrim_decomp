// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1499b90 Obj1499b90::Function1499b90
// CI hash: 0x1499b90 ?Function1499b90@Obj1499b90@@QEAAPEAUNode1499b90@@XZ
// Adapted bodies: none.
#include "Obj1499b90.h"

// Takes a node from the free list, or asks for a new one and raises a counter; then clears the link and one more member.
Node1499b90* Obj1499b90::Function1499b90()
{
    Node1499b90* node = unk18;
    if (node) {
        unk18 = node->unk30;
    } else {
        // 0x80 is the size the function asks for; the members of the node behind unk68 are not known.
        node = static_cast<Node1499b90*>(Allocate_ce3f70(0x80));
        unk0C += 6;
    }
    node->unk30 = nullptr;
    node->unk68 = 0;
    return node;
}
