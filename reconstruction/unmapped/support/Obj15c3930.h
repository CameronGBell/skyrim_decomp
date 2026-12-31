// Source exposure: mixed (the pinned image listing; the community, sibling and symbol names of the included header).
// Code origin: original reconstruction from the pinned image listing; the function is that of the merged unmapped/support/Obj136f30.h on another class.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj15c3930, Obj15c3930::Function15c3930, Obj15c3930::unk00, Obj15c3930::text, a_text: GUESS(low) STANDIN; the owner is unknown and no caller was found
// BSString: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obj136f30.h"

// Partial view: what lies before the text is not known.
class Obj15c3930
{
public:
    void Function15c3930(BSString a_text);  // compared: 0x15c3930

    std::uint8_t unk00[0x78];  // 00
    BSString     text;         // 78
};
static_assert(offsetof(Obj15c3930, text) == 0x78, "Obj15c3930::text offset");
