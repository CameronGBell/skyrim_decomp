// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; through the included headers, CommonLibSSE-NG declarations).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417e0000_0_f4.cpp:7
// headers: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ConstructElements, a_elements, a_count, size, i: GUESS(low)
// 0xc75700 hkBinaryPackfileWriter::fillSectionTags
// Adapted bodies: fillSectionTags follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "hkBinaryPackfileWriter_c75700.h"

namespace
{
// Builds a run of elements in storage that is there already.
template <class T>
inline void ConstructElements(T* a_elements, std::int32_t a_count)
{
    for (std::int32_t i = 0; i < a_count; ++i) {
        new (a_elements + i) T;
    }
}
}

// Makes one section header for every known section and writes the name of the section into it.
void hkBinaryPackfileWriter::fillSectionTags(SaveContext& context)
{
    hkArray<hkPackfileSectionHeader>& headers = context.m_sectionHeaders;
    const std::int32_t size = m_knownSections._size;
    headers.Reserve(size);
    ConstructElements(headers._data + headers._size, size - headers._size);
    headers._size = size;
    SetMemory(headers._data, -1, GetSizeInBytes(headers));
    for (std::int32_t i = 0; i < m_knownSections._size; ++i) {
        hkString::strNcpy(headers._data[i].m_sectionTag, m_knownSections._data[i], hkPackfileSectionHeader::kSectionTagSize);
    }
}
