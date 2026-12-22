// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x111580 (unmapped/support/Owner111580_111580): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x128ec0 Owner128ec0::Function128ec0
// CI hash: 0x128ec0 ?Function128ec0@Owner128ec0@@SAPEAUNode128ec0@@XZ
// Adapted bodies: none.
#include "Owner128ec0_128ec0.h"

// guess: makes a head node that points at itself on all three links and is marked black and nil; the rest of the node is left alone.
Node128ec0* Owner128ec0::Function128ec0()
{
    Node128ec0* const node = Callee10ec50(sizeof(Node128ec0));
    node->left = node;
    node->parent = node;
    node->right = node;
    node->color = 1;
    node->isNil = 1;
    return node;
}