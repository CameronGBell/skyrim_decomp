// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a hash-set entry removal routine keyed by a tagged string or virtual font name and flags.
// Functiondfc3a0, StrDesc_dfc3a0, Font_dfc3a0, FontHolder_dfc3a0, EntryKey_dfc3a0, Bucket_dfc3a0, TableData_dfc3a0, TableOwner_dfc3a0, HashString_dfc3a0, EqualsEntry_dfc3a0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// 0xdfc3a0 Functiondfc3a0

#include "FreeFunction_dfc3a0.h"

#include <cstring>

// Removes a_entry from a_self->table10 by hashing its string or font name with its low flag bits and unlinking its bucket.
void Functiondfc3a0(TableOwner_dfc3a0* a_self, EntryKey_dfc3a0* a_entry) {
    if (a_entry == a_self->sentinel30 || a_self->table10 == nullptr) {
        return;
    }

    const StrDesc_dfc3a0* const desc = reinterpret_cast<const StrDesc_dfc3a0*>(a_entry->strDesc18 & ~std::uintptr_t(3));
    const char* name;
    if ((desc->size00 & 0x7FFFFFFFFFFFFFFFULL) == 0) {
        name = a_entry->holder30->font18->GetName();
    } else {
        name = desc->data0C;
    }

    const std::uint64_t fontFlags = a_entry->holder30->font18->flags1C;
    const std::uint64_t entryFlags = a_entry->flags10;
    const std::uint64_t hash = HashString_dfc3a0(name, std::strlen(name), 0x1505u);
    std::intptr_t index = static_cast<std::intptr_t>((((entryFlags | fontFlags) & 3u) ^ hash) & a_self->table10->sizeMask08);

    Bucket_dfc3a0* entry = &a_self->table10->entries10[index];
    if (entry->nextInChain00 == -2 || entry->hashIndex08 != index) {
        return;
    }

    const std::intptr_t naturalIndex = index;
    std::intptr_t prevIndex = -1;
    for (;;) {
        if (entry->hashIndex08 == naturalIndex) {
            EntryKey_dfc3a0* const key = a_entry;
            if (EqualsEntry_dfc3a0(&entry->value10, &key)) {
                break;
            }
        }
        prevIndex = index;
        index = entry->nextInChain00;
        if (index == -1) {
            return;
        }
        entry = &a_self->table10->entries10[index];
    }

    if (naturalIndex == index) {
        const std::intptr_t nextIndex = entry->nextInChain00;
        if (nextIndex != -1) {
            Bucket_dfc3a0* const nextEntry = &a_self->table10->entries10[nextIndex];
            entry->Clear();
            entry->nextInChain00 = nextEntry->nextInChain00;
            entry->hashIndex08 = nextEntry->hashIndex08;
            entry->value10 = nextEntry->value10;
            entry = nextEntry;
        }
    } else {
        a_self->table10->entries10[prevIndex].nextInChain00 = entry->nextInChain00;
    }

    entry->Clear();
    --a_self->table10->entryCount00;
}
