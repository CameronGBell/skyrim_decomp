// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1138650 UpdateLeafBounds
// CI hash: 0x1138650 ?UpdateLeafBounds@@YAXAEAUBoundsTree1138650@@GAEBUBox1138650@@@Z
// Adapted bodies: none
#include "FreeFunction_1138650.h"

// Only a non-root leaf needs to be detached and reinserted when its bounds change.
void UpdateLeafBounds(BoundsTree1138650& tree, std::uint16_t leaf, const Box1138650& box)
{
    if (tree.root == leaf) {
        auto* node = tree.nodes.Get(leaf);
        node->maximum = box.maximum;
        node->minimum = box.minimum;
        return;
    }

    const auto parent = tree.Detach(leaf);
    const __m128 maximum = box.maximum;
    const __m128 minimum = box.minimum;
    auto* node = tree.nodes.Get(leaf);
    node->minimum = minimum;
    node->maximum = maximum;
    tree.InsertLeaf(tree.root, leaf, parent);
}
