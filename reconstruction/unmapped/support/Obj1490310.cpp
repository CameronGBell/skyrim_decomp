// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0x1499b90 (unmapped/support/Obj1499b90.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// 0x1490310 Obj1490310::Function1490310
// CI hash: 0x1490310 ?Function1490310@Obj1490310@@QEAAPEAUNode1490310@@XZ
// Adapted bodies: the compared body, the same as that of its twin 0x1499b90 (unmapped/support/Obj1499b90.cpp, pull request 3682)
#include "Obj1490310.h"

// Takes a node from the free list, or asks for a new one and raises a counter; then clears the link and one more member.
Node1490310* Obj1490310::Function1490310()
{
    Node1490310* node = unk18;
    if (node) {
        unk18 = node->unk30;
    } else {
        // 0x80 is the size the function asks for; the members of the node behind unk68 are not known.
        node = static_cast<Node1490310*>(Allocate_ce3f70(0x80));
        unk0C += 6;
    }
    node->unk30 = nullptr;
    node->unk68 = 0;
    return node;
}
