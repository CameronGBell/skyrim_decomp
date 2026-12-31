// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe095a0 GFxStaticTextCharacter::GetSubString
// Adapted bodies: none
#include "GFxStaticTextCharacter.h"

// Returns the first (end - start) characters of the text. Line ends are not counted and are copied only on request.
// BUG: the original never skips to start: it uses it only to count, so the result always begins at the first character.
GString GFxStaticTextCharacter::GetSubString(std::size_t start, std::size_t end, bool includeNewlines) const
{
    GString result;
    const char* cursor = GetText();
    while (start < end) {
        const std::uint32_t ch = GFxStaticTextDecodeUtf8(&cursor);
        if (ch == 0) {
            break;
        }
        if (ch != '\n') {
            GFxStaticTextStringAppend(&result, ch);
            ++start;
        } else if (includeNewlines) {
            GFxStaticTextStringAppend(&result, '\n');
        }
    }
    return result;
}
