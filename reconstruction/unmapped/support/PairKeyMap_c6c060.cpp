// Source exposure: binary-analysis (the pinned image listing) and public symbol names.
// Code origin: written from the pinned image listing; a twin of 0xc67280 (unmapped/support/PairKeyMap_c67280.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc6c060 PairKeyMap_c6c060::Insert
// CI hash: 0xc6c060 ?Insert@PairKeyMap_c6c060@@QEAAHAEAVhkMemoryAllocator@@UKey@1@I@Z
// Adapted bodies: the compared body, the same as that of its twin 0xc67280 (unmapped/support/PairKeyMap_c67280.cpp, pull request 3682)
#include "PairKeyMap_c6c060.h"

// Adds or replaces the value of a key, growing the table once it is half full.
// Returns 1 if the key is new and 0 if it was already there.
int PairKeyMap_c6c060::Insert(hkMemoryAllocator& a_allocator, Key a_key, std::uint32_t a_value)
{
    const int count = numElements & 0x7FFFFFFF;
    if (count * 2 > hashMod) {
        ResizeTable_c6c360(a_allocator, hashMod * 2 + 2);
    }

    int isNew = 1;
    std::uint32_t i = Hash(a_key, hashMod);
    for (; IsValid(elements[i].key); i = (i + 1) & hashMod) {
        if (Equal(elements[i].key, a_key)) {
            isNew = 0;
            break;
        }
    }

    numElements += isNew;
    elements[i].key = a_key;
    elements[i].value = a_value;
    return isNew;
}
