// Source exposure: mixed (published project source with community adaptations, local automated binary analysis).
// Code origin: adapted from the matched sibling Arrayd99140::Reserve body; the element size and allocation descriptor id are this address's own.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xe2b410 Arraye2b410::Reserve
// CI hash: 0xe2b410 ?Reserve@Arraye2b410@@QEAAXPEBX_K@Z
// Adapted bodies: Arraye2b410::Reserve is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT), by way of the matched twin reconstruction/thirdparty/scaleform/Arrayd99140.cpp (the same body; the size and the descriptor id differ). The allocation calls use the heap declaration in reconstruction/unmapped/support/FreeFunction_cff340.h and the descriptor type in reconstruction/unmapped/support/FreeFunction_e81170.h.
// gran, newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// desc: GUESS(low)
#include "Arraye2b410.h"

#include <cstdint>

#include "FreeFunction_cff340.h"
#include "FreeFunction_e81170.h"

// Frees the storage for a zero capacity; otherwise rounds the capacity up to the granularity and reallocates or allocates.
// The heap address is not used: the allocation goes to the global heap.
void Arraye2b410::Reserve(const void* a_heapAddr, std::uint64_t a_newCapacity)
{
    if (NeverShrinking() && a_newCapacity < GetCapacity()) {
        return;
    }

    if (a_newCapacity < GetMinCapacity()) {
        a_newCapacity = GetMinCapacity();
    }

    if (a_newCapacity == 0) {
        if (data) {
            g_globalHeapcff340->Free(data);
            data = nullptr;
        }
        SetCapacity(0);
    } else {
        const std::uint64_t gran = GetGranularity();
        const std::uint64_t newCapacity = (a_newCapacity + gran - 1) / gran * gran;
        if (data) {
            data = g_globalHeapcff340->Realloc(data, kElementSize * newCapacity);
        } else {
            AllocDesc_e81170 desc{0x103};
            data = g_globalHeapcff340->Alloc(kElementSize * newCapacity, &desc);
        }
        SetCapacity(newCapacity);
    }
}
