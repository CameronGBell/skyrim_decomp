// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// lastIndex, prevProcessed, root, range, i, node, outItem: GUESS(low)
// 0xe848d0 BuildAtlas_e848d0

#include "FreeFunction_e848d0.h"

// Sorts pending atlas items and repeatedly packs them into pages, recording output placements and per-page ranges.
void BuildAtlas_e848d0(Packer_e848d0* a_self)
{
    a_self->outItems.count = 0;
    a_self->ranges.count = 0;
    a_self->nodes.count = 0;

    if (a_self->items.count == 0) {
        return;
    }

    SortItems_e848d0(&a_self->items, 0, a_self->items.count, CompareItems_e848d0);

    const std::size_t lastIndex = a_self->items.count - 1;
    a_self->maxX = a_self->items[lastIndex].x;
    a_self->maxY = a_self->items[lastIndex].y;
    a_self->processed = 0;

    std::uint32_t prevProcessed = 0;
    do {
        a_self->nodes.count = 0;

        Node_e848d0 root;
        root.x = 0;
        root.y = 0;
        root.w = a_self->width;
        root.h = a_self->height;
        root.index = -1;
        root.left = -1;
        root.right = -1;
        a_self->nodes.PushBack(root);

        PackTree_e848d0(a_self, 0, 0);

        if (a_self->processed > prevProcessed) {
            Range_e848d0 range;
            range.start = static_cast<std::uint32_t>(a_self->outItems.count);
            for (std::size_t i = 0; i < a_self->nodes.count; ++i) {
                const Node_e848d0& node = a_self->nodes[i];
                if (node.index != -1) {
                    Item_e848d0 outItem;
                    outItem.x = node.x;
                    outItem.y = node.y;
                    outItem.index = node.index;
                    a_self->outItems.PushBack(outItem);
                }
            }
            range.count = static_cast<std::uint32_t>(a_self->outItems.count) - range.start;
            a_self->ranges.PushBack(range);
        }

        prevProcessed = a_self->processed;
    } while (prevProcessed < a_self->items.count);
}
