// Source exposure: mixed (community declarations; the pinned image listing; through the included headers, the sources named there; sibling sources cited for a resemblance or by way of merged headers only).
// Code origin: original reconstruction from the pinned image listing, except the bodies named under Adapted bodies in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: BSTArray::clear and BSString::~BSString, in the header
// 0x5716f0 ContentMenu::Function5716f0
// CI hash: 0x5716f0 ?Function5716f0@ContentMenu@@QEAAXXZ
#include "ContentMenu_5716f0.h"

namespace
{
// The kind of content request made here.
constexpr std::uint32_t kContentRequest = 0x6C;
}

// Asks for the entries of one kind of content and puts a copy of each name into the menu's table.
void ContentMenu::Function5716f0()
{
    BSTArray<std::shared_ptr<Item5716f0>> items;
    Function5f6bc0(g_requests32049c0, kContentRequest, &items);
    for (std::shared_ptr<Item5716f0>* item = items.begin(); item != items.end(); ++item) {
        BSString name((*item)->name);
        table.Function5773c0(name.QString());
    }
    // NOTE: original: the array is emptied here and again by its destructor.
    items.clear();
}
