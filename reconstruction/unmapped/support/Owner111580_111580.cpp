// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x111580 Owner111580::Function111580
// CI hash: 0x111580 ?Function111580@Owner111580@@SAPEAUNode111580@@XZ
// Adapted bodies: none.
#include "Owner111580_111580.h"

// guess: makes a head node that points at itself on all three links and is marked black and nil; the rest of the node is left alone.
Node111580* Owner111580::Function111580()
{
    Node111580* const node = Callee10ec50(sizeof(Node111580));
    node->left = node;
    node->parent = node;
    node->right = node;
    node->color = 1;
    node->isNil = 1;
    return node;
}