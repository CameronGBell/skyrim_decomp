// Source exposure: mixed (community declarations and the public Fallout 4 sibling through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing and the labelled declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x451b00 BGSPackageDataObjectList::Unk_05
// Adapted bodies: none in this file; the iterator, begin, end and ForEach of BSTArray stand in bscore/BSTArray_3ac6e0.h and are credited there
#include "BGSPackageDataObjectList_451b00.h"

// Asks each object in the package in order and stops at the first positive reply.
bool BGSPackageDataObjectList::Unk_05(void* a_context) const
{
    bool result = false;
    // Asks one object and ends the walk after a positive reply.
    auto query = [a_context, &result](const ObjectListItem& a_item) {
        if (a_item.Unk_05(a_context)) {
            result = true;
            return BSContainer::ForEachResult::kStop;
        }
        return BSContainer::ForEachResult::kContinue;
    };
    items.ForEach(query);
    return result;
}
