// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x111580 (unmapped/support/Owner111580_111580): source copied, names replaced by placeholders.
// 0x1150f0 Owner1150f0::Function1150f0
// CI hash: 0x1150f0 ?Function1150f0@Owner1150f0@@SAPEAUNode1150f0@@XZ
// Adapted bodies: none.
#include "Owner1150f0_1150f0.h"

// guess: makes a head node that points at itself on all three links and is marked black and nil; the rest of the node is left alone.
Node1150f0* Owner1150f0::Function1150f0()
{
    Node1150f0* const node = Callee10ec50(sizeof(Node1150f0));
    node->left = node;
    node->parent = node;
    node->right = node;
    node->color = 1;
    node->isNil = 1;
    return node;
}