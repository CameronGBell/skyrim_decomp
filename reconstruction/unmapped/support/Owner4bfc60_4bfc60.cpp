// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x4bfb90 (unmapped/support/Owner4bfb90_4bfb90): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0x4bfc60 Owner4bfc60::Visit
// Adapted bodies: none.
// CI hash: 0x4bfc60 ?Visit@Owner4bfc60@@QEAAXGPEAX@Z
#include "Owner4bfc60_4bfc60.h"

// guess: for an index inside the range whose node is not yet visited, reports the index to the callee (when a context is given), marks the node visited, then visits each linked node whose link is set and whose link-blocked bit is clear.
void Owner4bfc60::Visit(std::uint16_t a_index, void* a_context)
{
    if (a_index <= maxIndex) {
        std::uint32_t slot = a_index;
        if (!Visited(nodes[slot].flags)) {
            if (a_context != nullptr) {
                Callee4c0410(a_context, &a_index);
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