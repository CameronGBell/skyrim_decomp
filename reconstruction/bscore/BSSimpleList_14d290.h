// Source exposure: mixed (sibling game-code declarations; the pinned image listing; sibling source f4_decomp, cited for a resemblance only).
// Code origin: adapted from the sibling list header, then checked against the image listing; adapted bodies listed below from fo4-private@1b765c70.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSimpleList, m_item, m_pkNext, AddTail: SIBLING(fo4-private@1b765c70, author-permission)
// TESPackage: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemMgrGuard_369ac98, MemMgrInst_369a810, MemMgrEnsure_cde810, MemMgrAlloc_cde250: GUESS(low); the heap singleton, its init guard and its allocation call
// Adapted bodies: BSSimpleList::AddTail (fo4-private@1b765c70 src/BSCore/BSSimpleList.h:210), listed in the header.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:210
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14048f420.cpp:54 resembles BSSimpleList::AddTail (similar body; whether the original draft used it is not recorded; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class TESPackage;

extern "C" {
    extern std::uint32_t MemMgrGuard_369ac98;
    extern std::uint8_t MemMgrInst_369a810[1];
    void __cdecl MemMgrEnsure_cde810(void* self, std::uint32_t* state);
    void* __cdecl MemMgrAlloc_cde250(void* self, std::size_t size, std::uint32_t align, bool alignReq);
}

template <class T>
class BSSimpleList
{
public:
    // Nodes come from the game heap, whose singleton is initialised on first use.
    static void* operator new(std::size_t a_size) throw()
    {
        if (MemMgrGuard_369ac98 != 2u) {
            MemMgrEnsure_cde810(MemMgrInst_369a810, &MemMgrGuard_369ac98);
        }
        return MemMgrAlloc_cde250(MemMgrInst_369a810, a_size, 0u, false);
    }

    BSSimpleList(const T& a_item) : m_item(a_item), m_pkNext(0) {}
    void AddTail(const T& a_item, BSSimpleList* (*a_create)(T, void*), void* a_data);

    T m_item;                // 00
    BSSimpleList* m_pkNext;  // 08
};

template <class T>
inline void BSSimpleList<T>::AddTail(const T& a_item, BSSimpleList* (*a_create)(T, void*), void* a_data)
{
    if (a_item) {
        BSSimpleList* tail = this;
        while (tail->m_pkNext) {
            tail = tail->m_pkNext;
        }
        if (tail->m_item) {
            tail->m_pkNext = a_create ? a_create(a_item, a_data) : new BSSimpleList(a_item);
        } else {
            tail->m_item = a_item;
        }
    }
}
