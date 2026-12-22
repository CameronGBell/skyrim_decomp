// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0xd06700 Ownerd06700::Functiond06700
// CI hash: 0xd06700 ?Functiond06700@Ownerd06700@@QEAAXPEAXPEBUValued06700@@_K@Z
// Adapted bodies: none.
#include "Ownerd06700_d06700.h"

namespace
{
    constexpr std::uint64_t kFree = ~std::uint64_t(1);
    constexpr std::uint64_t kEnd = ~std::uint64_t(0);
}

// Inserts the payload under the masked hash: an empty home slot is taken directly; an occupied one is resolved by moving the occupant to a free slot and relinking its chain.
void Ownerd06700::Functiond06700(void* a_allocator, const Valued06700* a_value, std::uint64_t a_hash)
{
    if (header == nullptr) {
        Calleed08720(this, a_allocator, 8);
    } else if (header->count * 5 > header->mask * 4 + 4) {
        Calleed08720(this, a_allocator, header->mask * 2 + 2);
    }

    a_hash &= header->mask;
    ++header->count;
    Headerd06700* table = header;

    Entryd06700* home = &table->entries[a_hash];
    const std::uint64_t homeNext = home->next;
    Valued06700 value;
    if (homeNext == kFree) {
        home->next = kEnd;
        value = *a_value;
    } else {
        std::uint64_t freeIndex = a_hash;
        do {
            freeIndex = (freeIndex + 1) & table->mask;
        } while (table->entries[freeIndex].next != kFree);
        Entryd06700* spare = &table->entries[freeIndex];
        if (home->hash == a_hash) {
            spare->next = homeNext;
            spare->hash = home->hash;
            spare->value = home->value;
            value = *a_value;
            home->next = freeIndex;
        } else {
            std::uint64_t* link = &table->entries[home->hash].next;
            while (*link != a_hash) {
                link = &table->entries[*link].next;
            }
            spare->next = homeNext;
            spare->hash = home->hash;
            spare->value = home->value;
            *link = freeIndex;
            value = *a_value;
            home->next = kEnd;
        }
    }
    home->hash = a_hash;
    home->value = value;
}
