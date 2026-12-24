// Source exposure: mixed (pinned image listing).
// Code origin: written from the pinned image listing; independent reconstruction.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x632c60 Function632c60
#include "FreeFunction_632c60.h"

// Compares the first word and one masked bit of the second word.
bool Function632c60(const TinyLeafObj632c60* left, const TinyLeafObj632c60* right)
{
    if (left->field_00 == right->field_00)
    {
        std::uint8_t bits = static_cast<std::uint8_t>(right->field_04 >> 2);
        bits ^= static_cast<std::uint8_t>(left->field_04);
        if ((bits & 1) == 0)
            return true;
    }
    return false;
}
