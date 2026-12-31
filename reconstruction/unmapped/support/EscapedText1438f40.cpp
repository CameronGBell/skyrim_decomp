// Source exposure: mixed (the pinned image listing; type names and CrashLogger PDB names of the image through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1438f40 EscapedText1438f40::UnescapeTo
// CI hash: 0x1438f40 ?UnescapeTo@EscapedText1438f40@@QEBAXAEAVInlineText143b380@@@Z
// Adapted bodies: EscapedText1438f40::UnescapeTo, from EscapedText13768e0::Unescape in unmapped/support/EscapedText13768e0.cpp (this project, CC0-1.0).
#include "EscapedText1438f40.h"

// Appends the text to a_out and resolves its backslash escapes.
// NOTE: original does not check that the four digits of a Unicode escape lie before the end of the text.
void EscapedText1438f40::UnescapeTo(InlineText143b380& a_out) const
{
    constexpr char    kBackslash = 0x5C;
    bool              escaped = false;
    const char* const end = data + size;
    for (const char* it = data; it != end; ++it) {
        const char character = *it;
        char       plain;
        if (escaped) {
            if (character == 'u') {
                // The escape starts one character back, and the loop steps over its last one.
                it += DecodeUnicodeEscape_1439940(it - 1, 6, a_out) - 2;
                escaped = false;
                continue;
            }
            escaped = false;
            plain = ResolveEscape(character);
        } else if (character == kBackslash) {
            escaped = true;
            continue;
        } else {
            plain = character;
        }
        a_out.AppendText(&plain, 1);
    }
}
