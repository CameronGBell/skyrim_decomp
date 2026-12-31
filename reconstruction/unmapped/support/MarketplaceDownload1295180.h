// Source exposure: mixed (the pinned image listing and the included project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MarketplaceDownload1295180, Parse, SetName, Text1295180, Name1295180, Set, unk00, unk08, unk10, id, name, number, text08, text58, text70, text80, text90, textA0, a_text, a_length, parts, g_tag_1ad3e34: GUESS(low) STANDIN; inferred from the operations and layout
// BSPlatform::BSBNETFile::marketplaceDownload: EXE_RTTI; possible owner by primary vtable slot 4.
// TextList1285a60, SplitText_a70300 and Text1285a60: declared and labelled in the included header.
#pragma once

#include <cstdlib>
#include "TextList1285a60.h"
#include "TextTarget_125ac30.h"

extern const char g_tag_1ad3e34[];

struct Text1295180 : Text1285a60
{
    bool Set(const char* a_text, std::uint32_t a_length);  // callee at 0x10d710
};

struct Name1295180
{
    void SetName(const char* a_text);  // callee at 0xce7e80

    Text1295180 unk00;       // 00
    std::uint64_t unk10;     // 10
};

struct MarketplaceDownload1295180
{
    void Parse(const char* a_text);

    std::uint64_t unk00;     // 00
    Text1295180 text08;      // 08
    TextTarget_125ac30 id;   // 18
    Name1295180 name;        // 40
    Text1295180 text58;      // 58
    std::uint64_t number;    // 68
    Text1295180 text70;      // 70
    Text1295180 text80;      // 80
    Text1295180 text90;      // 90
    Text1295180 textA0;      // A0
};
static_assert(offsetof(MarketplaceDownload1295180, number) == 0x68, "number offset");
