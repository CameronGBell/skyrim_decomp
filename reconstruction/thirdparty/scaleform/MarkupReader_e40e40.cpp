// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: MarkupReader_e40e40::GetNextAttribute.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xe40e40 MarkupReader_e40e40::GetNextAttribute
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423e0000_3_o2.cpp:1416
// Adapted bodies: MarkupReader_e40e40::GetNextAttribute; SkipSpacesInline, named in the header.
// GetNextAttribute, name, nameSz: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// found: GUESS(low)
#include "MarkupReader_e40e40.h"

// Reads the next attribute name and reports whether an equals sign and a value follow it.
bool MarkupReader_e40e40::GetNextAttribute(const wchar_t** name, std::size_t* nameSz)
{
    if (state == kError) {
        return false;
    }
    if (state == kValue) {
        AsParser()->SkipAttribute();
    }
    bool found = false;
    while (state == kAttribute && !chars.IsFinished()) {
        ParseName(name, nameSz);
        // NOTE: original has the steps of MarkupReader_e46b90::SkipSpaces expanded here and calls it below.
        SkipSpacesInline();
        if (!chars.IsFinished()) {
            if (chars.GetChar() == '=') {
                ++chars;
                SkipSpaces();
                state = kValue;
                found = true;
            } else {
                AsParser()->SkipAttribute();
            }
        }
    }
    if (chars.IsFinished()) {
        state = kError;
    }
    return found;
}
