// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0xd0dc20 Functiond0dc20
// CI hash: 0xd0dc20 ?Functiond0dc20@@YA_NPEANPEAD@Z
// Adapted bodies: none.
#include "FreeFunction_d0dc20.h"

namespace
{
    // Fold ASCII uppercase letters for the hexadecimal prefix check.
    inline int LowerAscii(int a_char)
    {
        return a_char >= 'A' && a_char <= 'Z' ? a_char + ('a' - 'A') : a_char;
    }
}

// Store the parsed number and report whether conversion consumed the entire string.
bool Functiond0dc20(double* a_number, char* a_cursor)
{
    // Preserve the input start while the conversions advance the cursor.
    const char* text = a_cursor;
    a_cursor = nullptr;
    std::size_t length = strlen(text);
    if (text[0] == '0' && LowerAscii(text[1]) == 'x') {
        *a_number = static_cast<int>(strtoul(text, &a_cursor, 0));
    } else if (strcspn(text, g_separators_d0dc20) != length) {
        *a_number = Functioncfc330(text, &a_cursor);
    } else {
        int sign = 1;
        const char* digits = text;
        if (*digits == '-') {
            sign = -1;
            ++digits;
            --length;
        } else if (*digits == '+') {
            ++digits;
            --length;
        }
        if (*digits == '0' && strspn(digits, g_octalDigits_d0dc20) == length) {
            *a_number = static_cast<int>(sign * strtoul(digits, &a_cursor, 8));
        } else {
            *a_number = Functioncfc330(digits, &a_cursor) * sign;
        }
    }
    return a_cursor != text && *a_cursor == 0;
}
