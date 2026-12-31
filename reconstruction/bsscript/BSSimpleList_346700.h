// Source exposure: mixed (community declarations; the pinned image listing; the private Fallout 4 sibling decompilation; sibling decompilation f3_decomp; sibling decompilation f4_decomp, cited for a resemblance only).
// Code origin: list template adapted from the sibling source lines below; the instantiation is read from the pinned image listing.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSimpleList, BSSimpleList::RemoveAll, BSSimpleList::m_item, BSSimpleList::m_pkNext: SIBLING(fo4-private@1b765c70, author-permission)
// pfnDelete: GUESS(low)
// Adapted bodies: BSSimpleList::RemoveAll and the destructor follow the sibling lines cited below.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:49
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e605f0.cpp:114 resembles BSSimpleList::~BSSimpleList (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstdint>
#include <cstddef>

template <class T>
class BSSimpleList
{
public:
    BSSimpleList() : m_item(), m_pkNext(0) {}
    // The destructor is compared for four element types: SCRIPT_REFERENCED_OBJECT* (at 0x346700),
    // SCRIPT_LOCAL_OBJECT* (at 0x346780), SCRIPT_GLOBAL_OBJECT* (at 0x346800) and SCRIPT_EVENT_OBJECT* (at 0x346880).
    ~BSSimpleList();
    void RemoveAll(void (*pfnDelete)(BSSimpleList*, void*), void* pData);

    T m_item;                // 0
    BSSimpleList* m_pkNext;  // 8
};

template <class T>
inline void BSSimpleList<T>::RemoveAll(void (*pfnDelete)(BSSimpleList*, void*), void* pData)
{
    while (m_pkNext) {
        BSSimpleList* pkNext = m_pkNext->m_pkNext;
        m_pkNext->m_pkNext = 0;
        if (pfnDelete) {
            pfnDelete(m_pkNext, pData);
        } else {
            delete m_pkNext;
        }
        m_pkNext = pkNext;
    }
    m_item = T();
}

template <class T>
inline BSSimpleList<T>::~BSSimpleList()
{
    RemoveAll(0, 0);
}
