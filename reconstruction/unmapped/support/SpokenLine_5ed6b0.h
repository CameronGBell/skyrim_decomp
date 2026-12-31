// Source exposure: mixed (the pinned image listing; community and sibling declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// SpokenLine_5ed6b0, LineText5ed6b0, text, unk<offset>: GUESS(low)
// entries: GUESS(low)
// The cleanup for the member at 0x18 calls the list destructor at 0x5ece80.
// BSSimpleList: SIBLING(fo4-private@1b765c70, author-permission); via bscore/BSSimpleList_5ece80.h
// Unk5ece80Item: from bscore/BSSimpleList_5ece80.h, labelled there
// String_610d20: from FreeFunction_610d20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_610d20.h"
#include "../../bscore/BSSimpleList_5ece80.h"

// A text that frees its storage.
struct LineText5ed6b0 : public String_610d20
{
    LineText5ed6b0()
    {
        data = nullptr;
        length = 0;
        capacity = 0;
    }
    ~LineText5ed6b0();  // callee at 0x10d6a0
};
static_assert(sizeof(LineText5ed6b0) == 0x10, "LineText5ed6b0 size");

// A text with what belongs to it; what the other members are for is not known.
class SpokenLine_5ed6b0
{
public:
    SpokenLine_5ed6b0();  // compared: 0x5ed6b0

    LineText5ed6b0 text;   // 00
    std::uint8_t   unk10;  // 10
    bool           unk11;  // 11
    bool           unk12;  // 12
    BSSimpleList<Unk5ece80Item*> entries;  // 18
    void*          unk28;  // 28
    void*          unk30;  // 30
    std::uint64_t  unk38;  // 38
    void*          unk40;  // 40
    std::uint16_t  unk48;  // 48
    bool           unk4A;  // 4A
    void*          unk50;  // 50
};
static_assert(offsetof(SpokenLine_5ed6b0, unk4A) == 0x4A, "unk4A offset");
static_assert(offsetof(SpokenLine_5ed6b0, unk50) == 0x50, "unk50 offset");
