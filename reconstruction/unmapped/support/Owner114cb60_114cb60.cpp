// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x114caf0 (unmapped/support/Owner114caf0_114caf0): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x114cb60 Owner114cb60::Function114cb60
// Adapted bodies: none.
// CI hash: 0x114cb60 ?Function114cb60@Owner114cb60@@QEAAXH@Z
#include "Owner114cb60_114cb60.h"

// Passes every node of the list whose key equals a_key to the callee, then clears flag109.
void Owner114cb60::Function114cb60(std::int32_t a_key)
{
    Node114cb60* node = head30;
    if (!node) {
        flag109 = 0;
        return;
    }
    do {
        Node114cb60* following = node->next;
        if (node->key54 == a_key) {
            Function1147d10(node);
        }
        node = following;
    } while (node);
    flag109 = 0;
}
