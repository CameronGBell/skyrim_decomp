// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community headers and sibling sources through the shared headers, the FNV and Fallout 4 sibling decompilations).
// Code origin: original declarations and function name using the shared packfile section and array types.
// FinishSection: GUESS(low)
// hkArray, ReserveOneMore, g_containerHeapAllocator, PackfileSectionHeader_c3d680: declared and labelled in the shared headers
// FinishedEntry_c3d490, OutputHeader_c3d490, info, offset, rootOffset, rootInfo, unk00, unk08, AddFinishedEntry, a_entries, a_entry: GUESS(low) STANDIN
// a_source, a_target, a_input, a_output, a_sections, a_registry, fixups, root, data, i, section, name, object, entries, header: GUESS(low)
// hkTypeInfoRegistry, FinishLoadedObject: declared and labelled in hkbNode_adbdd0.h
#pragma once

#include <new>
#include "PackfileSectionHeader_c3d680.h"
#include "hkbNode_adbdd0.h"

struct FinishedEntry_c3d490
{
    const void* info;  // 00
    int offset;        // 08
};

struct OutputHeader_c3d490
{
    std::uint8_t unk00[4];      // 00
    int rootOffset;             // 04
    std::uint8_t unk08[0x20];   // 08
    const void* rootInfo;       // 28
};

// Construct the new record in place, unlike hkArray::PushBack which assigns to a live element.
inline void AddFinishedEntry(hkArray<FinishedEntry_c3d490>& a_entries, const FinishedEntry_c3d490& a_entry)
{
    if (a_entries._size == (a_entries._capacityAndFlags & 0x3FFFFFFF)) {
        ReserveOneMore(g_containerHeapAllocator, &a_entries, sizeof(a_entry));
    }
    ::new (a_entries._data + a_entries._size) FinishedEntry_c3d490(a_entry);
    ++a_entries._size;
}

void FinishSection(const PackfileSectionHeader_c3d680& a_source, const PackfileSectionHeader_c3d680& a_target, const char* a_input, char* a_output,
    const PackfileSectionHeader_c3d680* a_sections, hkArray<FinishedEntry_c3d490>* a_entries, const hkTypeInfoRegistry& a_registry);
