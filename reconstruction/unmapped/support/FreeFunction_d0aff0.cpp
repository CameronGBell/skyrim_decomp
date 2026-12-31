// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xd0aff0 FormatNumber_d0aff0
// Adapted bodies: none
#include "FreeFunction_d0aff0.h"

// Writes the digits of the value at the end of the buffer, before a terminating zero, and returns the address of the first one.
// Digits that do not fit are left out.
char* FormatNumber_d0aff0(std::uint32_t a_value, char* a_buffer, std::uint64_t a_size, std::uint32_t a_radix)
{
    const std::uint64_t digits = a_size - 1;
    a_buffer[digits] = 0;
    char* first = &a_buffer[digits];
    switch (a_radix) {
    case kRadixBinary_d0aff0: {
        // Writes all 32 bits, or as many as fit, but the text starts at the highest one that is set.
        // NOTE: original takes the last place when it has not written a one; with a size of 1 that is the byte before the buffer
        char*         highest = nullptr;
        std::uint32_t mask = 1;
        for (std::uint32_t i = 0; i < 32; ++i, mask = NextBit_d0aff0(mask)) {
            if (i >= digits) {
                break;
            }
            --first;
            const std::uint32_t bit = mask & a_value;
            highest = bit == 0 ? highest : first;
            *first = static_cast<char>((bit != 0) + '0');
        }
        if (highest == nullptr) {
            first = a_buffer + (a_size - 2);
            break;
        }
        first = highest;
        break;
    }
    case kRadixOctal_d0aff0:
        for (std::uint32_t i = 0; i < digits; ++i) {
            *--first = static_cast<char>((a_value & 7) + '0');
            a_value >>= 3;
            if (a_value == 0) {
                break;
            }
        }
        break;
    case kRadixHexadecimal_d0aff0:
        for (std::uint32_t i = 0; i < digits; ++i) {
            --first;
            const std::uint8_t digit = static_cast<std::uint8_t>(a_value & 0xF);
            *first = static_cast<char>(digit + (digit > 9 ? 'a' - 10 : '0'));
            const std::uint32_t before = a_value;
            a_value >>= 4;
            if (before < 16) {
                break;
            }
        }
        break;
    default:
        return Ownerd0af60::Functiond0af60(a_value, a_buffer, a_size);
    }
    return first;
}
