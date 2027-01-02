// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SearchResultsPage: STANDIN EXE_RTTI; declared again because CreationsRequest.h and the UI_Manager.h that SearchResultsPage.h includes have incompatible arrays; the members are those of SearchResultsPage.h
// bar, manager, list, unk70, unk71, request, scroll, unk9C, unkA0, mode, index, Function1615970, Show, a_request, a_mode, a_index, a_items, a_text: GUESS(low)
// UI_Manager, UI_bottomBar: EXE_RTTI; only named here
// InfiniteList: GUESS(low); only named here
// Function15e4c80: GUESS(low); as in unmapped/support/SearchResultsPage_1614ee0.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "CreationsRequest.h"
#include "UIAnimation.h"
#include "UI_element.h"

class InfiniteList;
class UI_Manager;
class UI_bottomBar;

void Function15e4c80(int a_mode, int a_index, std::vector<CreationInfo*>& a_items);  // callee at 0x15e4c80

extern float g_unk20db8b8;  // data at 0x20db8b8, declared as in SearchPage.h

// The page with the tiles that answer a search; its base class has no members of its own here.
class SearchResultsPage : public UI_element
{
public:
    void Show(CreationsRequest* a_request, int a_mode, int a_index);  // compared: 0x1616190
    void Function1615970(const char* a_text, const std::vector<CreationInfo*>& a_items);  // callee at 0x1615970

    UI_bottomBar*     bar;        // 58
    UI_Manager*       manager;    // 60
    InfiniteList*     list;       // 68
    bool              unk70;      // 70
    bool              unk71;      // 71
    CreationsRequest* request;    // 78
    UIAnimation       scroll;     // 80
    float             unk9C;      // 9C
    std::uint64_t     unkA0[5];   // A0
    int               mode;       // C8
    int               index;      // CC
};
static_assert(offsetof(SearchResultsPage, scroll) == 0x80, "SearchResultsPage::scroll");
static_assert(offsetof(SearchResultsPage, mode) == 0xC8, "SearchResultsPage::mode");
