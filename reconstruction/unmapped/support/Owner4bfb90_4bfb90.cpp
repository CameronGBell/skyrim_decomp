// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x4bfb90 Owner4bfb90::Visit
// Adapted bodies: none.
// CI hash: 0x4bfb90 ?Visit@Owner4bfb90@@QEAAXGPEAX@Z
#include "Owner4bfb90_4bfb90.h"

// guess: for an index inside the range whose node is not yet visited, reports the index to the callee (when a context is given), marks the node visited, then visits each linked node whose link is set and whose link-blocked bit is clear.
void Owner4bfb90::Visit(std::uint16_t a_index, void* a_context)
{
    if (a_index <= maxIndex) {
        std::uint32_t slot = a_index;
        if (!Visited(nodes[slot].flags)) {
            if (a_context != nullptr) {
                Callee4c03a0(a_context, &a_index);
            }
            nodes[slot].flags |= kVisitedFlag;
            for (int i = 0; i < kLinkCount; ++i) {
                std::uint16_t link = nodes[slot].links[i];
                if (link != kNoLink && (nodes[slot].flags & (1u << i)) == 0) {
                    Visit(link, a_context);
                }
            }
        }
    }
}