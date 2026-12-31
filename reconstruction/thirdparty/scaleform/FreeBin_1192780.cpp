// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: FreeBin::VisitUnusedInTree.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1192780 FreeBin::VisitUnusedInTree
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_3_o2.cpp:303
// Adapted bodies: FreeBin::VisitUnusedInTree, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// start, end: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kPageSize, kPageMask, kFirstLargeSize: GUESS(low); names chosen here
#include "FreeBin_1192780.h"

// Reports the whole pages inside the free blocks of a tree, from the small blocks to the large ones.
void FreeBin::VisitUnusedInTree(const BinTNode* root, SegVisitor* visitor, std::size_t shift, std::uint32_t cat) const
{
    constexpr std::size_t   kPageSize = 0x1000;
    constexpr std::size_t   kPageMask = kPageSize - 1;
    constexpr std::uint32_t kFirstLargeSize = 65;

    while (root) {
        VisitUnusedInTree(root->Child[0], visitor, shift, cat);
        const BinLNode* node = root;
        do {
            std::size_t start = (reinterpret_cast<std::size_t>(node) + kPageMask) & ~kPageMask;
            std::size_t size = node->sizeSmall;
            if (size >= kFirstLargeSize) {
                // Larger blocks keep their size in the part that only tree nodes have.
                size = static_cast<const BinTNode*>(node)->Size;
            }
            std::size_t end = ((size << shift) + reinterpret_cast<std::size_t>(node)) & ~kPageMask;
            if (start + kPageSize <= end) {
                visitor->Visit(cat, node->pSegment->pHeap, start, end - start);
            }
            node = node->pNext;
        } while (node != root);
        root = root->Child[1];
    }
}
