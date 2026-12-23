// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xdfd240 (unmapped/support/Ownerdfd240_dfd240): source copied, names replaced by placeholders, and the values that differ set to this function's.
// 0xdfd3c0 Ownerdfd3c0::Functiondfd3c0
// CI hash: 0xdfd3c0 ?Functiondfd3c0@Ownerdfd3c0@@QEAAX_KPEBURefdfd3c0@@0@Z
// Adapted bodies: none.
#include "Ownerdfd3c0_dfd3c0.h"

// guess: adds a value to the chained table under the given hash. It grows the table first when its count
// passes about four fifths of its size, and puts the value in its main bucket when that is free. Otherwise it copies
// the main bucket's current entry to a free slot and puts the new value in the main bucket: an entry of this bucket
// is linked after the new value, and the chain of an entry that belongs elsewhere is relinked to the copy.
void Ownerdfd3c0::Functiondfd3c0(std::uint64_t a_second, const Refdfd3c0* a_value, std::uint64_t a_hash)
{
    Bucketsdfd3c0* table = storage;
    if (!table) {
        Calleee00d10(a_second, 8);
    } else if (table->count * 5 > table->mask * 4 + 4) {
        Calleee00d10(a_second, table->mask * 2 + 2);
    }
    a_hash &= storage->mask;
    storage->count += 1;
    table = storage;
    Entrydfd3c0* home = &table->entries[a_hash];
    std::uint64_t homeLink = home->next;
    if (homeLink == kFreeLinkdfd3c0) {
        home->next = kChainEnddfd3c0;
        new (&home->value) Refdfd3c0(*a_value);
    } else {
        std::uint64_t free = a_hash;
        do {
            free = (free + 1) & table->mask;
        } while (table->entries[free].next != kFreeLinkdfd3c0);
        Entrydfd3c0* slot = &table->entries[free];
        if (home->home == a_hash) {
            slot->next = homeLink;
            slot->home = home->home;
            new (&slot->value) Refdfd3c0(home->value);
            home->value.Calleedfd6d0(*a_value);
            home->next = free;
        } else {
            std::uint64_t* link = &table->entries[home->home].next;
            while (*link != a_hash) {
                link = &table->entries[*link].next;
            }
            slot->next = homeLink;
            slot->home = home->home;
            new (&slot->value) Refdfd3c0(home->value);
            *link = free;
            home->value.Calleedfd6d0(*a_value);
            home->next = kChainEnddfd3c0;
        }
    }
    home->home = a_hash;
}
