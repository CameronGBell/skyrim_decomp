// Source exposure: binary-analysis (pinned-image listing).
// Code origin: original reconstruction from the pinned-image listing.
// SPDX-License-Identifier: CC0-1.0
// Function_18d600: GUESS(low)
// 0x18d600 Function_18d600
// CI hash: 0x18d600 ?Function_18d600@@YA_NAEBV?$Array_18d600@_K@@0@Z
// Adapted bodies: none
#include "FreeFunction_18d600.h"

// Returns whether the two arrays hold the same 8-byte values in the same order.
bool Function_18d600(const Array_18d600<std::uint64_t>& lhs, const Array_18d600<std::uint64_t>& rhs)
{
    const std::uint32_t size = lhs.QSize();
    if (rhs.QSize() == size) {
        bool equal = true;
        for (std::uint32_t i = 0; i < size && equal; i++) {
            if (lhs[i] != rhs[i]) {
                equal = false;
            }
        }
        return equal;
    }
    return false;
}
