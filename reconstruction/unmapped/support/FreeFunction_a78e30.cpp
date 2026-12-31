// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa78e30 Functiona78e30
// CI hash: 0xa78e30 ?Functiona78e30@@YAPEAUNode_a78e30@@PEAUTree_a78e30@@$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
// Adapted bodies: none.
// tree, node: GUESS(low)
#include "FreeFunction_a78e30.h"

// Move a string into a new tree node and release the storage if construction fails.
Node_a78e30* Functiona78e30(Tree_a78e30* tree, std::string&& value)
{
    auto* node = allocate_a78e30(tree);
    try {
        node->color = 0;
        node->sentinel = false;
        new (&node->value) std::string(std::move(value));
    } catch (...) {
        release_a78e30(tree, node);
        throw;
    }
    return node;
}
