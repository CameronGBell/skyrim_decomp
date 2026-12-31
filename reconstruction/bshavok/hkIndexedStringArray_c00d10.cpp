// Source exposure: mixed (the pinned image listing, community and sibling declarations, sibling symbol names and CrashLogger names through the shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc00d10 hkIndexedStringArray::ctor
// CI hash: 0xc00d10 ??0hkIndexedStringArray@@QEAA@PEBQEBDH@Z
// Adapted bodies: none
#include "hkIndexedStringArray_c00d10.h"

// Build the index as the strings are added.
hkIndexedStringArray::hkIndexedStringArray(const char* const* a_texts, int a_count) :
    m_texts(nullptr),
    initialCapacity(a_count)
{
    m_texts._data = a_count ? TakeStackArray<hkStringPtr>(a_count) : nullptr;
    initialBuffer = m_texts._data;
    m_texts._capacityAndFlags = a_count | hkArray<hkStringPtr>::kDontDeallocate;
    m_indices.initialize(hkStringMapOperations());
    append(a_texts, a_count);
}
