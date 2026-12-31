// Source exposure: mixed (this copy used the project template and automated local comparison without reading a listing. Template sources include community headers, CommonLibSSE-NG src/RE/G/GMemory.cpp and executable RTTI, partly through Arrayd36de0_d36de0.h; the pinned image listing).
// Code origin: twin of the matched 0xd36de0 (thirdparty/scaleform/Arrayd36de0_d36de0): source copied with names replaced; the heap, allocation-info and policy declarations, after community headers, are included from that unit's header. Layout and role for this instance are inferred.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// gran, newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// 0xd81e50 Arrayd81e50::Reserve
// CI hash: 0xd81e50 ?Reserve@Arrayd81e50@@QEAAXPEBX_K@Z
// Adapted bodies: Arrayd81e50::Reserve is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT); the GMemory and GArrayDefaultPolicy helpers it calls are the ones in Arrayd36de0_d36de0.h, which follow src/RE/G/GMemory.cpp:47 to 74 and include/RE/G/GArrayDefaultPolicy.h:16 to 21 there (MIT).
#include "Arrayd81e50_d81e50.h"

namespace
{
constexpr std::size_t kElementSize = 0x10;
constexpr std::uint32_t kStatId = 2;
}

// Frees the storage for a zero capacity; otherwise rounds the capacity up to the granularity and reallocates or allocates.
void Arrayd81e50::Reserve(const void* a_heapAddr, UPInt a_newCapacity)
{
    if (policy.NeverShrinking() && a_newCapacity < policy.GetCapacity()) {
        return;
    }

    if (a_newCapacity < policy.GetMinCapacity()) {
        a_newCapacity = policy.GetMinCapacity();
    }

    if (a_newCapacity == 0) {
        if (data) {
            GMemory::Free(data);
            data = nullptr;
        }
        policy.SetCapacity(0);
    } else {
        const UPInt gran = policy.GetGranularity();
        const UPInt newCapacity = (a_newCapacity + gran - 1) / gran * gran;
        if (data) {
            data = static_cast<Elementd81e50*>(GMemory::Realloc(data, kElementSize * newCapacity));
        } else {
            data = static_cast<Elementd81e50*>(GMemory::AllocAutoHeap(a_heapAddr, kElementSize * newCapacity, AllocInfo(kStatId)));
        }
        policy.SetCapacity(newCapacity);
    }
}
