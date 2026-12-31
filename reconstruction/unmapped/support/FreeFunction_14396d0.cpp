// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14396d0 Function14396d0
// Adapted bodies: none.
#include "FreeFunction_14396d0.h"

// Unescapes Unicode uXXXX escape sequences in a_input into UTF-8 and appends the result to a_out, returning a_length.
std::size_t Function14396d0(const char* a_input, std::size_t a_length, FixedString_14396d0* a_out)
{
    const char* const end = a_input + a_length;
    for (const char* cur = a_input; cur != end; ++cur)
    {
        if (*cur == 0x5C && static_cast<std::size_t>(end - cur) >= 6 && cur[1] == 'u')
        {
            const char* const hex = cur + 2;
            const std::uint16_t codeUnit = ParseHex4_14396d0(hex);
            if (codeUnit < 0x80)
            {
                char utf8[2];
                utf8[0] = static_cast<char>(codeUnit);
                utf8[1] = 0;
                a_out->Append(utf8, 1);
            }
            else if (codeUnit < 0x800)
            {
                char utf8[3];
                utf8[0] = static_cast<char>((codeUnit >> 6) | 0xC0);
                utf8[1] = static_cast<char>((codeUnit & 0x3F) | 0x80);
                utf8[2] = 0;
                a_out->Append(utf8, 2);
            }
            else if (codeUnit < 0xD800 || codeUnit > 0xDFFF)
            {
                char utf8[4];
                utf8[0] = static_cast<char>((codeUnit >> 12) | 0xE0);
                utf8[1] = static_cast<char>(((codeUnit >> 6) & 0x3F) | 0x80);
                utf8[2] = static_cast<char>((codeUnit & 0x3F) | 0x80);
                utf8[3] = 0;
                a_out->Append(utf8, 3);
            }
            cur = hex + 3;
        }
        else
        {
            a_out->Append(cur, 1);
        }
    }
    return a_length;
}
