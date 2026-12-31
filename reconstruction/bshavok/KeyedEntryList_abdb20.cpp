// Source exposure: mixed (community declarations and names from the 2013 symbol map through hkArray_b7afa0.h; FNV and Fallout 3 siblings through that header, for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xabdb20 KeyedEntryList_abdb20::Remove
// CI hash: 0xabdb20 ?Remove@KeyedEntryList_abdb20@@QEAAX_K@Z
// Adapted bodies: none
#include "KeyedEntryList_abdb20.h"

// Removes the first entry with the key; the last entry takes its place.
void KeyedEntryList_abdb20::Remove(std::uint64_t a_key)
{
    for (std::int32_t i = 0; i < entries._size; ++i) {
        if (entries._data[i].key == a_key) {
            RemoveAt(entries, i);
            return;
        }
    }
}
