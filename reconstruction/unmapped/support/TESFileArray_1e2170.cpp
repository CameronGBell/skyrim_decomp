// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1e2170 TESFileArray::GetOrCreateWith
// CI hash: 0x1e2170 ?GetOrCreateWith@TESFileArray@@QEBAPEBV1@PEAVTESFile@@@Z
// Adapted bodies: the search and the insertion, from the merged skyrim_shared/forms/TESFileArray_1e29b0.cpp
#include "TESFileArray_1e2170.h"

// Returns the shared list that has the files of this one and one more; this list when it has the file already.
const TESFileArray* TESFileArray::GetOrCreateWith(TESFile* a_file) const
{
    std::uint32_t known = 0;
    while (known < size && elements[known] != a_file) {
        ++known;
    }
    if (known != size) {
        return this;
    }

    const TESFileArray* result = nullptr;
    for (std::uint32_t i = 0; !result && i < g_fileArrays1e2170.iSize; ++i) {
        const TESFileArray* entry = static_cast<const TESFileArray**>(g_fileArrays1e2170.QBuffer())[i];
        bool                equal = entry->size - 1 == size;
        std::uint32_t       j = 0;
        for (; equal && j < size; ++j) {
            equal = entry->elements[j] == elements[j];
        }
        if (equal) {
            equal = entry->elements[j] == a_file;
        }
        if (equal) {
            result = entry;
        }
    }
    if (!result) {
        result = new TESFileArray(*this, a_file);
        g_fileArrays1e2170.Add(result);
    }
    return result;
}
