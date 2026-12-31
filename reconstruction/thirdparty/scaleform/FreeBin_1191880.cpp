// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation, through the included header; the declarations of the included header, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x1191880 FreeBin_1191880::Pull
// Adapted bodies: none.
#include "FreeBin_1191880.h"

// Takes a free block out of the list, or the tree, for its size.
void FreeBin_1191880::Pull(std::uint8_t* node)
{
    BinLNode_1192510* const listNode = reinterpret_cast<BinLNode_1192510*>(node);
    const std::size_t size = FreeBin_1192510::GetSize(node);
    FreeBlocks -= size;
    if (size <= FreeBin_1192510::BinSize) {
        ListBin1.Pull(size - 1, listNode);
    } else if (size <= 2 * FreeBin_1192510::BinSize) {
        ListBin2.Pull(size - FreeBin_1192510::BinSize - 1, listNode);
    } else {
        TreeBin1.Pull(listNode);
    }
}
