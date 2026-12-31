// Source exposure: mixed (sibling game-code declarations; the pinned image listing; sibling source f4_decomp, cited for a resemblance only).
// Code origin: adapted from the sibling list header, then checked against the image listing; adapted bodies listed below from fo4-private@1b765c70.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// BSSimpleList, m_item, m_pkNext, RemoveAll: SIBLING(fo4-private@1b765c70, author-permission)
// BSSimpleList::~BSSimpleList: SIBLING(fo4-private@1b765c70, author-permission) STANDIN
// Adapted bodies: BSSimpleList::~BSSimpleList, RemoveAll (fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66, :49), listed in the header.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:49
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561 (same RemoveAll loop; cross-check only, nothing adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e605f0.cpp:114 resembles BSSimpleList::~BSSimpleList (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

template <class T>
class BSSimpleList
{
public:
    ~BSSimpleList();
    void RemoveAll(void (*a_delete)(BSSimpleList*, void*), void* a_data);

    T m_item;                // 00
    BSSimpleList* m_pkNext;  // 08
};

template <class T>
inline void BSSimpleList<T>::RemoveAll(void (*a_delete)(BSSimpleList*, void*), void* a_data)
{
    while (m_pkNext) {
        BSSimpleList* next = m_pkNext->m_pkNext;
        m_pkNext->m_pkNext = 0;
        if (a_delete) {
            a_delete(m_pkNext, a_data);
        } else {
            delete m_pkNext;
        }
        m_pkNext = next;
    }
    m_item = T();
}

template <class T>
inline BSSimpleList<T>::~BSSimpleList()
{
    RemoveAll(0, 0);
}
