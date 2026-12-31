// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraFollowerSwimBreadcrumbs: EXE_RTTI
// a_delete, a_data: GUESS(low)
// The members of that class and ExtraFollowerSwimBreadcrumb: from ExtraFollowerSwimBreadcrumbs_1872d0.h, labelled there
// BSSimpleList: from bscore/BSSimpleList_1872d0.h, labelled there
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:49
// Adapted bodies: BSSimpleList::RemoveAll, after the merged bscore/BSSimpleList_18e9d0.h, which cites the source above
#pragma once

#include "ExtraFollowerSwimBreadcrumbs_1872d0.h"

// Releases the nodes after this one, through a_delete when one is given, and empties the head.
template <class T>
inline void BSSimpleList<T>::RemoveAll(void (*a_delete)(BSSimpleList*, void*), void* a_data)
{
    while (m_pkNext) {
        BSSimpleList* next = m_pkNext->m_pkNext;
        m_pkNext->m_pkNext = nullptr;
        if (a_delete) {
            a_delete(m_pkNext, a_data);
        } else {
            delete m_pkNext;
        }
        m_pkNext = next;
    }
    m_item = T();
}

// Nothing is left to do for the base: the piece does not own the one after it.
inline BSExtraData::~BSExtraData() {}
