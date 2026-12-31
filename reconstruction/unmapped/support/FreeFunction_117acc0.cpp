// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x117acc0 Function117acc0
#include "FreeFunction_117acc0.h"

// Inserts a node into a coalesced-chaining hash table after expanding capacity if needed.
void Function117acc0(Set_117acc0* a_self, void* a_memAddr, const Node_117acc0& a_key, std::uint64_t a_hashValue)
{
    a_self->CheckExpand_117b390(a_memAddr);
    a_hashValue &= a_self->table->sizeMask;
    ++a_self->table->entryCount;

    const std::int64_t   index = static_cast<std::int64_t>(a_hashValue);
    Entry_117acc0* const naturalEntry = &a_self->GetEntry(static_cast<std::uint64_t>(index));

    if (naturalEntry->nextInChain == -2) {
        new (naturalEntry) Entry_117acc0(a_key, -1);
    } else {
        std::int64_t blankIndex = index;
        do {
            blankIndex = (blankIndex + 1) & static_cast<std::int64_t>(a_self->table->sizeMask);
        } while (a_self->GetEntry(static_cast<std::uint64_t>(blankIndex)).nextInChain != -2);
        Entry_117acc0* const blankEntry = &a_self->GetEntry(static_cast<std::uint64_t>(blankIndex));

        if (naturalEntry->hashValue == static_cast<std::uint64_t>(index)) {
            new (blankEntry) Entry_117acc0(*naturalEntry);
            naturalEntry->value = a_key;
            naturalEntry->nextInChain = blankIndex;
        } else {
            std::int64_t collidedIndex = static_cast<std::int64_t>(naturalEntry->hashValue);
            for (;;) {
                Entry_117acc0* const entry = &a_self->GetEntry(static_cast<std::uint64_t>(collidedIndex));
                if (entry->nextInChain == index) {
                    new (blankEntry) Entry_117acc0(*naturalEntry);
                    entry->nextInChain = blankIndex;
                    break;
                }
                collidedIndex = entry->nextInChain;
            }
            naturalEntry->value = a_key;
            naturalEntry->nextInChain = -1;
        }
    }

    naturalEntry->hashValue = a_hashValue;
}
