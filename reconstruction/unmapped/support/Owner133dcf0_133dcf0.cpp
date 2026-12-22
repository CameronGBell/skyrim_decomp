// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0x133dcf0 Owner133dcf0::Function133dcf0
// Adapted bodies: none.
// CI hash: 0x133dcf0 ?Function133dcf0@Owner133dcf0@@SAPEBD_K@Z
#include "Owner133dcf0_133dcf0.h"

// Returns the text for the index one to four, and the default text for any other index.
const char* Owner133dcf0::Function133dcf0(std::uint64_t a_index)
{
    switch (a_index) {
    case 1:
        return kText133dcf0One;
    case 2:
        return kText133dcf0Two;
    case 3:
        return kText133dcf0Three;
    case 4:
        return kText133dcf0Four;
    default:
        return kEmptyString;
    }
}
