// Source exposure: mixed (the pinned image listing; declarations in the included merged headers; the CC0-1.0 sibling decompilation momusdigital/f4_decomp@ac7151ed).
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed (CC0-1.0), TreeBin::FindBest and Alg::LowerBit, on the types of the merged unmapped/support/TreeBinLookup_1191530.h; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11911c0 FindBestNode11911c0
// Adapted bodies: FindBestNode11911c0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_2_o2.cpp:284
// index, shifted, bit, best, bestRest, node, other, shift, bits, rest, larger, next, higher: GUESS(low)
#include "FreeFunction_11911c0.h"

// Finds the smallest free block that has room for a_size, or returns nullptr when there is none.
TreeBinNode_1191530* FindBestNode11911c0(const TreeBinLookup_1191530* a_bins, std::size_t a_size)
{
    TreeBinNode_1191530* best = nullptr;
    std::size_t          bestRest = 0 - a_size;

    std::size_t       index;
    const std::size_t shifted = a_size >> 6;
    if (shifted == 0) {
        index = 0;
    } else {
        const std::size_t bit = Scaleform::UpperBit(shifted);
        index = (bit << 1) + ((a_size >> (bit + 5)) & 1);
    }

    // The tree for this size. The path follows the bits of the size; larger is the last subtree with larger blocks beside it.
    TreeBinNode_1191530* node = a_bins->treeBins[index];
    if (node) {
        TreeBinNode_1191530* larger = nullptr;
        std::size_t          bits = a_size << (index >= 63 ? 0 : 63 - ((index >> 1) + 4));
        for (;;) {
            const std::size_t rest = node->size - a_size;
            if (rest < bestRest) {
                best = node;
                bestRest = rest;
                if (rest == 0) {
                    break;
                }
            }
            TreeBinNode_1191530* const other = node->child[1];
            node = node->child[bits >> (sizeof(std::size_t) * 8 - 1)];
            if (other && other != node) {
                larger = other;
            }
            if (!node) {
                node = larger;
                break;
            }
            bits <<= 1;
        }
    }

    // Nothing there: the first tree with blocks among those for larger sizes.
    if (!node && !best) {
        const std::size_t next = std::size_t(1) << (index + 1);
        const std::size_t higher = (next | (0 - next)) & a_bins->unk00;
        if (higher) {
            node = a_bins->treeBins[Scaleform::LowerBit(higher)];
        }
    }

    // The smallest block of a tree is on its leftmost path.
    while (node) {
        const std::size_t rest = node->size - a_size;
        if (rest < bestRest) {
            bestRest = rest;
            best = node;
        }
        node = node->child[node->child[0] == nullptr];
    }
    return best;
}
