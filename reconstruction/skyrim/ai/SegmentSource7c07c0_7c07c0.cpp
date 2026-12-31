// Source exposure: mixed (community declarations and sibling names through the included point header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7c07c0 SegmentSource7c07c0::Fill
// CI hash: 0x7c07c0 ?Fill@SegmentSource7c07c0@@QEBAXAEAUSegmentRequest7c07c0@@@Z
// Adapted bodies: none
#include "SegmentSource7c07c0_7c07c0.h"

// Fills the request with both points when both flags are set, with one of them when one is, and leaves it alone otherwise.
void SegmentSource7c07c0::Fill(SegmentRequest7c07c0& a_out) const
{
    if (unk34) {
        if (unk35) {
            a_out = SegmentRequest7c07c0(first, second, unk18, 100.0f, 1);
        } else {
            a_out = SegmentRequest7c07c0(first, NiPoint3(0.0f, 0.0f, 0.0f), unk18, 100.0f, 0);
        }
    } else if (unk35) {
        a_out = SegmentRequest7c07c0(second, NiPoint3(0.0f, 0.0f, 0.0f), unk18, 100.0f, 0);
    }
}
