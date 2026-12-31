// Source exposure: mixed (community declarations; sibling game-code sources; the pinned image listing).
// Code origin: list template adapted from the sibling source lines below; the instantiation is read from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:49
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e605f0.cpp:114 resembles BSSimpleList::~BSSimpleList (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// BSSimpleList, BSSimpleList::RemoveAll, BSSimpleList::m_item, BSSimpleList::m_pkNext: SIBLING(fo4-private@1b765c70, author-permission)
// Script: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the list member whose element destructor is compared
// Script::refObjects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Script::unknown00: GUESS(low)
// SCRIPT_REFERENCED_OBJECT: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); which Script list this instantiation serves is a guess
#pragma once

#include <cstdint>
#include <cstddef>
#include "BSSimpleList_346700.h"

struct SCRIPT_REFERENCED_OBJECT;

class Script
{
public:
    std::uint8_t unknown00[0x60];                       // 00
    BSSimpleList<SCRIPT_REFERENCED_OBJECT*> refObjects;  // 60
};
