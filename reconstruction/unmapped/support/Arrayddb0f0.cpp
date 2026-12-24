// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp, partly through Arrayd36de0_d36de0.h; the pinned image listing).
// Code origin: twin of the matched 0xd36de0 (thirdparty/scaleform/Arrayd36de0_d36de0): the heap, allocation-info and policy declarations are included from that header. Layout and role for this instance are inferred.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// gran, newCapacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kStatId: GUESS(low)
// 0xddb0f0 Arrayddb0f0::Reserve
// CI hash: 0xddb0f0 ?Reserve@Arrayddb0f0@@QEAAXPEBX_K@Z
// Adapted bodies: Arrayddb0f0::Reserve is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT), through that twin.
#include "Arrayddb0f0.h"

namespace
{
constexpr std::uint32_t kStatId = 0x102;
}

// Frees the storage for a zero capacity; otherwise rounds the capacity up to the granularity and reallocates or allocates.
void Arrayddb0f0::Reserve(const void* a_heapAddr, UPInt a_newCapacity)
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
            data = GMemory::Realloc(data, kElementSize * newCapacity);
        } else {
            data = GMemory::AllocAutoHeap(a_heapAddr, kElementSize * newCapacity, AllocInfo(kStatId));
        }
        policy.SetCapacity(newCapacity);
    }
}
