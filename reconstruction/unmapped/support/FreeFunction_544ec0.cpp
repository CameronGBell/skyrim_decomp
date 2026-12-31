// Source exposure: mixed (community headers through BSTArray_3def40.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; reuses BSTArray_3def40.h and Unked3d40_ed3d40.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x544ec0 Function544ec0
// Adapted bodies: none
#include "FreeFunction_544ec0.h"

// Appends entries built from each outer identifier and its associated inner list into a_out.
bool Function544ec0(const Source_544ec0* a_self, BSScrapArray<Entry_544ec0>* a_out)
{
    for (std::uint32_t i = 0u; i < a_self->outerIds.count; ++i) {
        const std::uint32_t addCount = a_self->innerLists[i].size;
        const std::uint32_t curSize = a_out->size();
        const std::uint32_t curCap = a_out->_capacity;
        if (curSize + addCount > curCap) {
            a_out->Reserve(curSize + addCount);
        }
        for (std::uint32_t j = 0u; j < a_self->innerLists[i].size; ++j) {
            const std::uint32_t* innerData = a_self->innerLists[i].data;
            const std::uint32_t* outerData = a_self->outerIds.data();
            const std::uint32_t  fileId = innerData[j];
            const std::uint32_t  ownerId = outerData[i];
            const std::uint32_t  index = a_out->AddUninitialized(
                BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(a_out), a_out->_capacity, sizeof(Entry_544ec0));
            if (index != BSTArrayNoIndex) {
                new (a_out->data() + index) Entry_544ec0(fileId, ownerId);
            }
        }
    }
    return a_self->outerIds.count != 0u;
}
