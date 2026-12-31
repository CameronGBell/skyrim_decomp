// Source exposure: mixed (the pinned image listing; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x85fa50 SampleMap_85fa50::Function85fa50
// CI hash: 0x85fa50 ?Function85fa50@SampleMap_85fa50@@QEAAXIPEAUSampleQuery85fa50@@@Z
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Adapted bodies: none
#include "SampleMap_85fa50.h"

#include <cmath>
#include <new>

// Appends the points of the list under the key, moved by the query's offset; the query's own point is left out.
void SampleMap_85fa50::Function85fa50(std::uint32_t a_key, SampleQuery85fa50* a_query)
{
    const BSReadLockGuard guard(lock);
    const auto*           entry = table.Find(a_key);
    if (entry) {
        const SourceList85fa50* const list = entry->second;
        for (const SampleSource85fa50& source : list->items) {
            const SourcePoint85fa50* const point = source.object;
            if (point && point->GetId() != a_query->id) {
                const float z = point->z + a_query->z;
                const float y = point->y + a_query->y;
                const float x = point->x + a_query->x;
                const float radius = std::sqrt(point->x * point->x + point->y * point->y + point->z * point->z) * source.weight * 0.5f;
                // Built in place, as BSTArray::AddUnchecked does with a copy: running out of memory is not handled.
                auto* const         out = a_query->out;
                const std::uint32_t index =
                    out->AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(out), out->QAllocSize(), sizeof(Sample85fa50));
                new (&out->QItems()[index]) Sample85fa50(x, y, z, radius);
            }
        }
    }
}
