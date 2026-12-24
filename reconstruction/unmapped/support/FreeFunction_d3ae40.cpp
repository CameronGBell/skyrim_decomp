// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd3ae40 Functiond3ae40
// Adapted bodies: none.
#include "FreeFunction_d3ae40.h"

// Shift later entries to insert a retained item at the requested position.
extern "C" void Functiond3ae40(Array_d3ae40* array, std::size_t index, Item_d3ae40* const* source)
{
    resize_d3ae40(array, array->size + 1);
    if (index < array->size - 1) {
        auto* pos = array->data + index;
        std::memmove(pos + 1, pos, (array->size - index - 1) * sizeof(*pos));
    }
    auto& slot = array->data[index];
    slot = nullptr;
    slot = *source;
    if (auto* item = slot) {
        const unsigned refs = item->refs.load(std::memory_order_relaxed);
        item->refs.store(refs + 1, std::memory_order_relaxed);
    }
}
