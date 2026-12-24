// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing following reconstruction/skyrim_shared/world/Unit6501b0.cpp; only the element type and its size differ.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14c6c90 Unit14c6c90::~Unit14c6c90
// CI hash: 0x14c6c90 ??1Unit14c6c90@@QEAA@XZ
// Adapted bodies: reconstruction/skyrim_shared/world/Unit6501b0.cpp (its destructor body, with element type RefPtr14c6c90 freeing a 0x38-byte RefObject14c6c90); that body follows reconstruction/unmapped/support/Unit650300.cpp (MIT, CommonLibSSE-NG).
#include "Unit14c6c90.h"

// Destroys each reference element, deallocates the buffer, and resets the count.
Unit14c6c90::~Unit14c6c90()
{
    RefPtr14c6c90* ptr = data;
    if (ptr) {
        const std::uint32_t n = count;
        for (std::uint32_t i = 0; i < n; ++i) {
            ptr[i].~RefPtr14c6c90();
        }
        Deallocate();
        count = 0;
    }
}
