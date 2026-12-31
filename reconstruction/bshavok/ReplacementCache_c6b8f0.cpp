// Source exposure: mixed (the pinned image listing; through the included headers, what those name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xc6b8f0 ReplacementCache_c6b8f0::Get
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// CI hash: 0xc6b8f0 ?Get@ReplacementCache_c6b8f0@@QEAA?AVDataObject_c6d670@@AEBV2@@Z
// Adapted bodies: none
#include "ReplacementCache_c6b8f0.h"

#include <new>

// Looks for a remembered replacement. Without one it asks for a replacement, and remembers a copy when that is another object.
DataObject_c6d670 ReplacementCache_c6b8f0::Get(const DataObject_c6d670& a_object)
{
    if (replacer && !a_object.IsEmpty()) {
        const PairMapc6bf10::Key handle = a_object.GetHandle();
        const std::int32_t       slot = indices.Functionc6bf10(handle, kNotFound);
        if (slot == -1) {
            const DataObject_c6d670 replacement = replacer->Replace(a_object);
            if (replacement != a_object) {
                indices.Insert(g_containerHeapAllocator, handle, replacements._size);
                void* const              block = GetMemoryRouter().heap->BlockAlloc(sizeof(DataObject_c6d670));
                DataObject_c6d670* const copy = block ? new (block) DataObject_c6d670(replacement) : nullptr;
                replacements.ExpandOne(g_containerTempAllocator) = copy;
                return replacement;
            }
        } else {
            return DataObject_c6d670(replacements._data[slot]->impl);
        }
    }
    return a_object;
}
