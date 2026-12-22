// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x133dcf0 (unmapped/support/Owner133dcf0_133dcf0): source copied, names replaced by placeholders.
// 0x13d2900 Owner13d2900::Function13d2900
// Adapted bodies: none.
// CI hash: 0x13d2900 ?Function13d2900@Owner13d2900@@SAPEBD_K@Z
#include "Owner13d2900_13d2900.h"

// Returns the text for the index one to four, and the default text for any other index.
const char* Owner13d2900::Function13d2900(std::uint64_t a_index)
{
    switch (a_index) {
    case 1:
        return kText13d2900One;
    case 2:
        return kText13d2900Two;
    case 3:
        return kText13d2900Three;
    case 4:
        return kText13d2900Four;
    default:
        return kText13d2900Default;
    }
}
