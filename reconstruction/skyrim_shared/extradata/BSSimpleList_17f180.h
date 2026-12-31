// Source exposure: mixed (the pinned image listing; community headers and sibling source through ExtraDataListRefs.h and bscore/BSSimpleList.h, labelled there; the Remove body of momusdigital/fnv_decomp@2b07cb3e through unit 0x5d5070).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from 0x5d5070 (reconstruction/bscore/BSSimpleList_5d5070.cpp) and checked against the pinned image listing.
// BSSimpleList: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; from reconstruction/bscore/BSSimpleList.h
// BSSimpleList<ObjectRefHandle>::Remove: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted body, through unit 0x5d5070
// ObjectRefHandle: from reconstruction/skyrim_shared/extradata/ExtraDataListRefs.h, labelled there
// a_item, a_delete, a_data, node, previous: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.cpp:576 (the body of BSSimpleList::Remove, adapted through reconstruction/bscore/BSSimpleList_5d5070.cpp; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:97 (the body of BSSimpleList::Remove, adapted through reconstruction/bscore/BSSimpleList_5d5070.cpp; CC0-1.0)
#pragma once

#include "ExtraDataListRefs.h"

// The class BSSimpleList is declared in bscore/BSSimpleList.h; its method for handles is defined beside this header.
