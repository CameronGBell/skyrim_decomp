// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd48920 Functiond48920
// CI hash: 0xd48920 ?Functiond48920@@YAIPEAUList_d48920@@@Z
// Adapted bodies: none.
#include "FreeFunction_d48920.h"

// Count populated entries whose item fails its test.
unsigned Functiond48920(List_d48920* list)
{
    unsigned failures = 0;
    for (std::uint64_t i = 0; i < list->count; ++i) {
        auto* item = list->entries[i].item;
        if (item && !item->table->test(item))
            ++failures;
    }
    return failures;
}
