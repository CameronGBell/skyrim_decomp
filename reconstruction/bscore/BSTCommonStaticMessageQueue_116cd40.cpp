// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; the sibling decompilation file cited below).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted (PushInternal, whose result variable and else branch follow the same method in the sibling decompilation, which is CC0-1.0), checked against the pinned image listing.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_006e0000_od.cpp:5098
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_006e0000_od.cpp:3699
// 0x116cd40 BSTCommonStaticMessageQueue<UIMessage*, 100>::PushInternal
// CI hash: 0x116cd40 ?PushInternal@?$BSTCommonStaticMessageQueue@PEAVUIMessage@@$0GE@@@UEAA_NPEAPEAVUIMessage@@@Z
// Adapted bodies: BSTCommonStaticMessageQueue::PushInternal from the method PushItem of the class at 0x006ec4b0 there, momusdigital/fnv_decomp@2b07cb3e src/staging/blk_006e0000_od.cpp:5098 (CC0-1.0)
// result: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); it and the else follow the method named in the line above
// std::uint32_t: the standard library's own names
#include "BSTCommonStaticMessageQueue_116cd40.h"

// Puts the message that a_obj points to behind the last one and returns true; returns false when the queue is full.
template <class T, std::uint32_t SIZE>
bool BSTCommonStaticMessageQueue<T, SIZE>::PushInternal(T* a_obj)
{
    bool result = numEntries < SIZE;
    if (result) {
        queueBuffer[pushIdx] = *a_obj;
        pushIdx = (pushIdx + 1) % SIZE;
        ++numEntries;
    } else {
        // NOTE: original sets the result to false once more for a full queue, where it is already false.
        result = false;
    }
    return result;
}

template bool Queue116cd40::PushInternal(UIMessage**);
