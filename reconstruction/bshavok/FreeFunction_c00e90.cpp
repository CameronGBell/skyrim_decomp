// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and, through the included headers, community declarations, CrashLogger names, public sibling declarations and sibling symbol map layouts).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc00e90 Functionc00e90
// Adapted bodies: none.
#include "FreeFunction_c00e90.h"

// Assign each string a table index and record the input position for each one-based index.
FreeFunction_c00e90* Functionc00e90(StringTable_c00e90& a_table, const char* const* a_items, int a_count)
{
    auto* result = new FreeFunction_c00e90();
    auto& indices = result->indices;
    auto& names = a_table.names;
    const int needed = names._size + a_count;
    const int capacity = names._capacityAndFlags & 0x3FFFFFFF;
    if (capacity < needed) {
        ReserveArray(g_containerHeapAllocator, &names, needed < capacity * 2 ? capacity * 2 : needed, sizeof(hkStringPtr));
    }
    for (int i = 0; i < a_count; ++i) {
        const char* name = a_items[i];
        int index = static_cast<int>(Functionab5ab0(&a_table.lookup, name, -1));
        if (index == -1) {
            index = names._size;
            if (names._size == (names._capacityAndFlags & 0x3FFFFFFF)) {
                ReserveOneMore(g_containerHeapAllocator, &names, sizeof(hkStringPtr));
            }
            new (names.End()) hkStringPtr;
            auto& entry = names._data[names._size];
            ++names._size;
            SetText_aa7990(entry, name, -1, false);
            constexpr std::uintptr_t kStringTag = 1;
            const auto tagged = reinterpret_cast<std::uintptr_t>(names._data[index].text);
            const char* text = reinterpret_cast<const char*>(tagged & ~kStringTag);
            // The shared map stores the index in its pointer-sized value slot.
            const std::intptr_t storedIndex = index;
            a_table.lookup.insert(text, reinterpret_cast<void*>(storedIndex));
        }
        indices.PushBack(g_containerHeapAllocator, index);
        AddIndex_aa6a60(result->reverse, g_containerHeapAllocator, index + 1, i);
    }
    return result;
}
