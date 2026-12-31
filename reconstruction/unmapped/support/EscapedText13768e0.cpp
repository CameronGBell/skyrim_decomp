// Source exposure: mixed (the pinned image listing; type names and CrashLogger PDB names of the image through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13768e0 EscapedText13768e0::Unescape
// CI hash: 0x13768e0 ?Unescape@EscapedText13768e0@@QEBA?AVPlainText13768e0@@XZ
// Adapted bodies: EscapedText13768e0::Unescape, from UnescapeText in unmapped/support/FailingRequest_134ae70.h (this project, CC0-1.0).
#include "EscapedText13768e0.h"

// Resolves the backslash escapes.
// NOTE: original does not check that the four digits of a Unicode escape lie before the end of the text.
PlainText13768e0 EscapedText13768e0::Unescape() const
{
    PlainText13768e0  result;
    bool              escaped = false;
    const char* const end = data + size;
    for (const char* it = data; it != end; ++it) {
        const char character = *it;
        char       plain;
        if (escaped) {
            if (character == 'u') {
                // The escape starts one character back, and the loop steps over its last one.
                it += DecodeUnicodeEscape_1349ca0(it - 1, 6, result) - 2;
                escaped = false;
                continue;
            }
            escaped = false;
            plain = ResolveEscape(character);
        } else if (character == '\\') {
            escaped = true;
            continue;
        } else {
            plain = character;
        }
        result.Append(plain);
    }
    return result;
}
