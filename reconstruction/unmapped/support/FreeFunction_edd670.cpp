// Source exposure: mixed (community headers, sibling source, and the pinned image listing).
// Code origin: adapted from gamebryo/nimain/NiTArray_2d6180.h and NiTLargeArray_eea120.cpp, whose sibling sources are cited below.
// Adapted bodies: Functionedd670, NiTNewInterface_edd670::Deallocate, NiPointer_edd670::~NiPointer_edd670, NiPointer_edd670::NiPointer_edd670, and NiPointer_edd670::operator= (adapted from the sibling sources cited below, CC0-1.0); NiRefObject_edd670::IncRefCount and NiRefObject_edd670::DecRefCount (shaped like CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiRefObject.cpp:22 to 34, MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_f_f4.cpp:74 (adapted: NiTLargeArray::SetSize; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nitarray.inl:126 (similar body: NiTArray::SetSize; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/unmapped/nitarray.cpp:325 (similar body: NiTArray::SetSize; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od_ob1_variant.cpp:13381 (similar body: NiTNewInterface::Deallocate; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/layout_support.h:374 (similar body: NiPointer::NiPointer; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/nipsysrotationmodifier_layout_support.h:361 (similar body: NiPointer::operator=; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xedd670 Functionedd670
#include "FreeFunction_edd670.h"

// Resizes the pointer array to uiCapacity, releasing truncated elements and reallocating backing storage.
void Functionedd670(NiTLargeArray_edd670* a_this, std::uint32_t uiCapacity)
{
    if (uiCapacity == a_this->m_uiMaxSize) {
        return;
    }

    if (uiCapacity < a_this->m_uiSize) {
        for (std::uint32_t i = uiCapacity; i < a_this->m_uiSize; i++) {
            NiPointer_edd670& slot = a_this->m_pBase[i];
            if (slot != nullptr) {
                slot = nullptr;
                a_this->m_uiESize--;
            }
        }
        a_this->m_uiSize = uiCapacity;
    }

    NiPointer_edd670* pSaveBase = a_this->m_pBase;
    a_this->m_uiMaxSize = uiCapacity;
    if (uiCapacity > 0) {
        a_this->m_pBase = NiTNewInterface_edd670::NewArray(a_this->m_uiMaxSize);
        std::uint32_t i;
        for (i = 0; i < a_this->m_uiSize; i++) {
            a_this->m_pBase[i] = pSaveBase[i];
        }
        for (i = a_this->m_uiSize; i < a_this->m_uiMaxSize; i++) {
            a_this->m_pBase[i] = nullptr;
        }
    } else {
        a_this->m_pBase = nullptr;
    }

    NiTNewInterface_edd670::Deallocate(pSaveBase);
}
