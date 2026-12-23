// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe6ce60 Functione6ce60
// Adapted bodies: none.
#include "FreeFunction_e6ce60.h"

// Search the sorted codes for a matching flag when lookup is enabled.
bool Functione6ce60(unsigned char mode, std::uint16_t code, unsigned char mask)
{
    if (mode & 2) {
        std::int64_t low = 0;
        std::int64_t high = 111;
        while (low <= high) {
            const auto middle = low + (high - low) / 2;
            const auto current = entriese6ce60[middle].code;
            if (code == current) {
                return (entriese6ce60[middle].flags & mask) != 0;
            }
            if (code < current) {
                high = middle - 1;
            } else {
                low = middle + 1;
            }
        }
    }
    return false;
}
