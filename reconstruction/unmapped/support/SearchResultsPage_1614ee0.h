// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SearchResultsPage, CreationsRequest, UI_Text, CreationInfo: from the interface headers, labelled there
// CreationsRequest::Fetch, a_limit, Function15e4c80, Function15c2260, Function1614e30, a_page, a_mode, a_index, a_items, items: GUESS(low)
#pragma once

#include "../../skyrim/interface/SearchResultsPage.h"

// RULE-EXCEPTION: R1. CreationsRequest.h and UI_Manager.h include incompatible BSTArray declarations.
// CreationsRequest, name, contents: partial view from skyrim/interface/CreationsRequest.h, labelled there.
class CreationsRequest
{
public:
    bool Fetch(std::uint32_t a_limit);  // callee at 0x15d0ee0, compared as Function15d0ee0 of FreeFunction_15d0ee0.h

    std::string                name;      // 00
    std::vector<CreationInfo*> contents;  // 20
};
static_assert(offsetof(CreationsRequest, contents) == 0x20, "CreationsRequest::contents");

void Function15e4c80(int a_mode, int a_index, std::vector<CreationInfo*>& a_items);  // callee at 0x15e4c80
void Function15c2260(int a_mode, int a_index, std::vector<CreationInfo*>& a_items);  // callee at 0x15c2260
void Function1614e30(SearchResultsPage* a_page, int a_mode, int a_index);  // callee at 0x1614e30
