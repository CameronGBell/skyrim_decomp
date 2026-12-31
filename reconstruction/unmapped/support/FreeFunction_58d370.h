// Source exposure: mixed (the pinned image listing; declarations of the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Text_58d370, Key_58d370, g_marketplaceContents_58d370, CheckContent_58d370, NotifyContent_58d370, UpdateContent_58d370: GUESS(low)
#pragma once

#include "MarketplaceBundleContent_58d800.h"

struct Text_58d370 : BSString
{
    Text_58d370(const BSString& a_other) : BSString(a_other) {}
};

struct Key_58d370 : public Element58f0e0
{
    Key_58d370();   // callee at 0x125ac80
    ~Key_58d370();  // callee at 0x125ad10

    void Parse(const char* a_text);  // callee at 0x125ad40

    void ParseCopy(Text_58d370 a_text)
    {
        Parse(a_text.c_str());
    }
};
static_assert(sizeof(Key_58d370) == 0x28, "Key_58d370 size");

extern BSTArray<MarketplaceContent*, BSTArrayHeapAllocator> g_marketplaceContents_58d370;  // rva: 0x3210e98

bool CheckContent_58d370(ContentInfo* a_content, const Element58f0e0* a_info);     // callee at 0x15bca20
void NotifyContent_58d370(ContentInfo* a_content);                                 // callee at 0x58c530
void UpdateContent_58d370(MarketplaceContent* a_target, ContentInfo* a_content);   // callee at 0x58ddc0
