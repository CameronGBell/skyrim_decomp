// Source exposure: mixed (community headers; the pinned image listing; the merged unit bscore/OwnedPointerArray_2f7390).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2dd640 OwnedEntryArray2dd640::Function2dd640
// Adapted bodies: ForEach in the header, after the merged bscore/OwnedPointerArray_2f7390.h
#include "OwnedEntryArray2dd640_2dd640.h"

void OwnedEntryArray2dd640::Function2dd640()
{
    if (!empty()) {
        ForEach([](Entry2dd640* entry) {
            delete entry;
            return true;
        });
        clear();
    }
}
