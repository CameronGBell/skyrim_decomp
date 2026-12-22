// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x111580 (unmapped/support/Owner111580_111580): source copied, names replaced by placeholders.
// 0x124e50 Owner124e50::Function124e50
// CI hash: 0x124e50 ?Function124e50@Owner124e50@@SAPEAUNode124e50@@XZ
// Adapted bodies: none.
#include "Owner124e50_124e50.h"

// guess: makes a head node that points at itself on all three links and is marked black and nil; the rest of the node is left alone.
Node124e50* Owner124e50::Function124e50()
{
    Node124e50* const node = Callee10ec50(sizeof(Node124e50));
    node->left = node;
    node->parent = node;
    node->right = node;
    node->color = 1;
    node->isNil = 1;
    return node;
}