// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423e0000_3_o2.cpp:1416
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1423e0000_5_o2.cpp:617 has the steps of SkipSpacesInline, taken by way of the merged MarkupReader_e46b90.cpp, which cites this place for SkipSpaces (CC0-1.0)
// Adapted bodies: MarkupReader_e40e40::SkipSpacesInline, from MarkupReader_e46b90::SkipSpaces in thirdparty/scaleform/MarkupReader_e46b90.cpp (this project, CC0-1.0).
// GetNextAttribute, ParseName, name, nameSz: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MarkupReader_e40e40, AsParser, SkipSpacesInline: GUESS(low); a view that adds the attribute reader to the merged one
// MarkupReader_e46b90, SkipSpaces, IsSpace_e46b90, state, chars, IsFinished, GetChar, kError, kAttribute, kValue: from thirdparty/scaleform/MarkupReader_e46b90.h, labelled there
// MarkupParser_e40fe0, SkipAttribute: from thirdparty/scaleform/MarkupParser_e40fe0.h, labelled there
#pragma once

#include <cstddef>

#include "thirdparty/scaleform/MarkupParser_e40fe0.h"
#include "thirdparty/scaleform/MarkupReader_e46b90.h"

// The markup reader with the step that moves from one attribute name to the next.
class MarkupReader_e40e40 : public MarkupReader_e46b90
{
public:
    bool GetNextAttribute(const wchar_t** name, std::size_t* nameSz);  // compared: 0xe40e40

private:
    void ParseName(const wchar_t** name, std::size_t* nameSz);  // external: 0xe43c90

    // Moves past any white space. The same steps as MarkupReader_e46b90::SkipSpaces, whose body belongs to another
    // unit.
    void SkipSpacesInline()
    {
        while (!chars.IsFinished() && IsSpace_e46b90(static_cast<wchar_t>(chars.GetChar()))) {
            ++chars;
        }
    }

    // The merged units show this one reader as two classes; SkipAttribute is declared on the other one.
    MarkupParser_e40fe0* AsParser() { return reinterpret_cast<MarkupParser_e40fe0*>(this); }
};
