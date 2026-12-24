// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; close to 0x1499b90 (unmapped/support/Obj1499b90.cpp)
// SPDX-License-Identifier: CC0-1.0
// 0x61b380 Obj61b380::Function61b380
// CI hash: 0x61b380 ?Function61b380@Obj61b380@@QEAAPEAUNode61b380@@XZ
// Adapted bodies: the compared body, the same as that of 0x1499b90 (unmapped/support/Obj1499b90.cpp) but for the place of the link and the number added to the counter
#include "Obj61b380.h"

// Takes a node from the free list, or asks for a new one and raises a counter; then clears the link and one more member.
Node61b380* Obj61b380::Function61b380()
{
    Node61b380* node = unk18;
    if (node) {
        unk18 = node->unk40;
    } else {
        // 0x80 is the size the function asks for; the members of the node behind unk68 are not known.
        node = static_cast<Node61b380*>(Allocate_ce3f70(0x80));
        unk0C += 4;
    }
    node->unk40 = nullptr;
    node->unk68 = 0;
    return node;
}
