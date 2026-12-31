// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from matched repository exemplar 0xa89830 (reconstruction/unmapped/support/FreeFunction_a89830.cpp); names replaced by placeholders.
// Adapted bodies: Functiona898f0 from matched repository exemplar 0xa89830 (reconstruction/unmapped/support/FreeFunction_a89830.cpp).
// 0xa898f0 Functiona898f0
// CI hash: 0xa898f0 ?Functiona898f0@@YAXPEAUQueue_a898f0@@PEBUEntry_a898f0@@@Z
#include "FreeFunction_a898f0.h"

// Maps a logical ring position to its slot in the power-of-two queue storage.
static inline std::size_t SlotIndex_a898f0(Queue_a898f0* queue, std::size_t position)
{
    return position & (queue->Capacity_a898f0() - 1);
}

// Append a copy to the ring, allocating the destination slot on first use.
void Functiona898f0(Queue_a898f0* queue, const Entry_a898f0* source)
{
    if (queue->Capacity_a898f0() <= queue->Size_a898f0() + 1)
        Grow_a898f0(queue, 1);
    queue->Start_a898f0() &= queue->Capacity_a898f0() - 1;
    const auto index = SlotIndex_a898f0(queue, queue->Start_a898f0() + queue->Size_a898f0());
    if (!queue->slots[index])
        queue->slots[index] = Allocate_a898f0(sizeof(Entry_a898f0));

    auto entry = queue->slots[index];
    entry->prefix = source->prefix;
    Copy_a898f0(&entry->payload, &source->payload);
    entry->tag = source->tag;
    ++queue->Size_a898f0();
}
