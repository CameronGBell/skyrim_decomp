// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Targets: sse-steam-1-7-104:0x9bf350
// 0x9bf350 Function9bf350
#include "FreeFunction_9bf350.h"

#include <new>

// Appends a key-value entry to a_self, using inline storage for the first element and heap storage thereafter.
void Function9bf350(SmallArray_9bf350* a_self, const RefPtr_9bf350& a_key, const ValuePair_9bf350& a_value)
{
    const std::uint32_t oldSize = a_self->size00;
    if (oldSize == 0) {
        ::new (&a_self->inline08) Entry_9bf350(a_key, a_value);
        a_self->capacity04 = 1;
        a_self->size00 = 1;
        return;
    }

    const std::uint32_t newSize = oldSize + 1;
    Entry_9bf350*       data = a_self->heap08;
    a_self->size00 = newSize;
    if (newSize > a_self->capacity04) {
        a_self->capacity04 = newSize;
        void* const       heap = GetHeap_9bf350();
        const std::size_t newBytes = static_cast<std::size_t>(newSize) * sizeof(Entry_9bf350);
        data = static_cast<Entry_9bf350*>(HeapAllocate_cde250(heap, newBytes, 0, false));
        if (oldSize == 1) {
            CopyBytes_10c240(data, newBytes, &a_self->inline08, sizeof(Entry_9bf350));
        } else {
            CopyBytes_10c240(data, newBytes, a_self->heap08, static_cast<std::size_t>(oldSize) * sizeof(Entry_9bf350));
            FreeBlock_121210(a_self->heap08);
        }
    }
    ::new (&data[oldSize]) Entry_9bf350(a_key, a_value);
    a_self->heap08 = data;
}
