// Source exposure: mixed (the pinned image listing; bnet::impl::StdAllocator from unmapped/support/StdAllocator.h).
// Code origin: original reconstruction from the pinned image listing, using unmapped/support/StdAllocator.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-root-includes.json
// 0x14552a0 Function14552a0
// Adapted bodies: none
#include "FreeFunction_14552a0.h"

// Looks up a_key in a_item and decodes its text value into a_out when present.
static inline bool ParseItem_14552a0(const SrcItem_14552a0* a_item, const char* a_key, Text_14552a0<0x190>& a_out)
{
    Pair_14552a0 pair{ nullptr, 0 };
    if (Lookup_13e71d0(a_item, a_key, &pair) == 0) {
        Extract_144f470(&pair, &a_out);
        return true;
    }
    return false;
}

// Extracts matching localized entries from a source list into an output vector, reserving capacity first.
void Function14552a0(const SrcList_14552a0* a_src, EntryVector_14552a0* a_out, std::uint64_t* a_error,
                     std::uint64_t a_unused, std::int32_t a_keyId)
{
    (void)a_unused;
    *a_error = 0;

    a_out->EnsureCapacity(a_src->count30);

    for (const SrcItem_14552a0* it = a_src->items38; it != a_src->items38 + a_src->count30; ++it) {
        Entry_14552a0 entry;
        if (ParseItem_14552a0(it, GetKey_128f360(a_keyId), entry.secondary)) {
            entry.primary = Text_14552a0<0x28>(it->text08, it->length10);
            a_out->PushBack_14573a0(entry);
        }
    }
}
