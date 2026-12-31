// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe84d50 Functione84d50
// Adapted bodies: none

#include "FreeFunction_e84d50.h"

// Recursively packs unpacked source rectangles into the binary split tree starting at a_nodeIdx.
void Functione84d50(RectPacker_e84d50* a_packer, std::uint32_t a_nodeIdx, std::uint32_t a_startIdx)
{
    const Node_e84d50& node = a_packer->packTree[a_nodeIdx];
    if (node.width >= a_packer->minWidth && node.height >= a_packer->minHeight) {
        for (std::size_t i = a_startIdx; i < a_packer->srcRects.size; ++i) {
            SrcRect_e84d50& rect = a_packer->srcRects[i];
            if ((rect.id & 0x80000000u) == 0 && rect.width <= node.width && rect.height <= node.height) {
                a_packer->SplitSpace(a_nodeIdx, rect);
                rect.id |= 0x80000000u;
                ++a_packer->numPacked;
                Functione84d50(a_packer, node.node1, static_cast<std::uint32_t>(i));
                Functione84d50(a_packer, node.node2, static_cast<std::uint32_t>(i));
                return;
            }
        }
    }
}
