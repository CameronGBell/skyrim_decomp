// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x156f760 Function156f760
// Adapted bodies: none
#include "FreeFunction_156f760.h"

#include <cstring>

namespace
{
    // Skips leading whitespace and parses a boolean token into a_out.
    bool ParseBool_156f760(const RefString_156f760& a_str, bool& a_out)
    {
        const char* const text = a_str.text;
        const std::size_t length = a_str.GetLength();

        bool          skipping = true;
        std::uint32_t index = 0;
        if (static_cast<std::uint32_t>(length) != 0) {
            const char* cursor = text;
            do {
                if (!skipping) {
                    break;
                }
                const char ch = *cursor;
                if (ch != '\t' && ch != ' ') {
                    skipping = false;
                }
                ++index;
                ++cursor;
            } while (index < static_cast<std::uint32_t>(length));
        }

        const char* const token = text + index - 1;
        if (std::strlen(token) < 4) {
            return false;
        }

        if (CompareNocase_156f760(token, g_trueToken1836cb8, 4) == 0) {
            a_out = true;
            return true;
        }
        if (CompareNocase_156f760(token, g_falseToken1836cb0, 4) == 0) {
            a_out = false;
            return true;
        }
        return false;
    }
}

// Parses a ref-counted string after skipping leading spaces and tabs as a boolean token.
bool Function156f760(RefString_156f760 a_str)
{
    bool value = false;
    if (ParseBool_156f760(a_str, value)) {
        return value;
    }
    return false;
}
