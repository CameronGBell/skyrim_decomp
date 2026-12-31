// Source exposure: mixed (the pinned image listing; community headers and sibling source through ExtraDataListRefs.h and bscore/BSSimpleList.h, labelled there; the Remove body of momusdigital/fnv_decomp@2b07cb3e through unit 0x5d5070).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from 0x5d5070 (reconstruction/bscore/BSSimpleList_5d5070.cpp) and checked against the pinned image listing.
// 0x17f180 BSSimpleList<ObjectRefHandle>::Remove
// CI hash: 0x17f180 ?Remove@?$BSSimpleList@VObjectRefHandle@@@@QEAAXAEBVObjectRefHandle@@P6AXPEAV1@PEAX@Z2@Z
// Labels: BSSimpleList_17f180.h.
// Adapted bodies: BSSimpleList<ObjectRefHandle>::Remove, adapted from 0x5d5070 (reconstruction/bscore/BSSimpleList_5d5070.cpp).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.cpp:576 (the body of BSSimpleList::Remove, adapted through reconstruction/bscore/BSSimpleList_5d5070.cpp; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:97 (the body of BSSimpleList::Remove, adapted through reconstruction/bscore/BSSimpleList_5d5070.cpp; CC0-1.0)
#include "BSSimpleList_17f180.h"

// Takes the first node that holds the handle out of the list, then hands it to a_delete, or deletes it
// without one. Nothing is done for an empty handle or an empty list.
template <>
void BSSimpleList<ObjectRefHandle>::Remove(const ObjectRefHandle& a_item, void (*a_delete)(BSSimpleList*, void*), void* a_data)
{
    if (!a_item || IsEmpty()) {
        return;
    }
    BSSimpleList* node = this;
    BSSimpleList* previous = this;
    while (node && !(node->m_item == a_item)) {
        previous = node;
        node = node->m_pkNext;
    }
    if (node) {
        if (node == this) {
            RemoveHead(a_delete, a_data);
        } else {
            previous->m_pkNext = node->m_pkNext;
            node->m_pkNext = nullptr;
            if (a_delete) {
                a_delete(node, a_data);
            } else {
                delete node;
            }
        }
    }
}

// The other units call this version through the declaration in ExtraDataListRefs.h; this line gives them the function.
template void BSSimpleList<ObjectRefHandle>::Remove(const ObjectRefHandle&, void (*)(BSSimpleList*, void*), void*);
