// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x133dcf0 (unmapped/support/Owner133dcf0_133dcf0): source copied, names replaced by placeholders.
// 0x143c2d0 Owner143c2d0::Function143c2d0
// Adapted bodies: none.
// CI hash: 0x143c2d0 ?Function143c2d0@Owner143c2d0@@SAPEBD_K@Z
#include "Owner143c2d0_143c2d0.h"

// Returns the text for the index one to four, and the default text for any other index.
const char* Owner143c2d0::Function143c2d0(std::uint64_t a_index)
{
    switch (a_index) {
    case 1:
        return kText143c2d0One;
    case 2:
        return kText143c2d0Two;
    case 3:
        return kText143c2d0Three;
    case 4:
        return kText143c2d0Four;
    default:
        return kText143c2d0Default;
    }
}
