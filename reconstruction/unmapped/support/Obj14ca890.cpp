// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0x1499b90 (unmapped/support/Obj1499b90.cpp)
// SPDX-License-Identifier: CC0-1.0
// 0x14ca890 Obj14ca890::Function14ca890
// CI hash: 0x14ca890 ?Function14ca890@Obj14ca890@@QEAAPEAUNode14ca890@@XZ
// Adapted bodies: the compared body, the same as that of its twin 0x1499b90 (unmapped/support/Obj1499b90.cpp)
#include "Obj14ca890.h"

// Takes a node from the free list, or asks for a new one and raises a counter; then clears the link and one more member.
Node14ca890* Obj14ca890::Function14ca890()
{
    Node14ca890* node = unk18;
    if (node) {
        unk18 = node->unk30;
    } else {
        // 0x80 is the size the function asks for; the members of the node behind unk68 are not known.
        node = static_cast<Node14ca890*>(Allocate_ce3f70(0x80));
        unk0C += 6;
    }
    node->unk30 = nullptr;
    node->unk68 = 0;
    return node;
}
