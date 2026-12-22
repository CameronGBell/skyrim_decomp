// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x85e050 Function85e050
// Adapted bodies: none
#include "FreeFunction_85e050.h"

// Delegates key comparison to the child when present, otherwise compares the inline 10-byte key.
bool Function85e050(const Obj85e050* a_obj, const Entry85e050* a_entry)
{
    const Key85e050* key = &a_entry->key08;
    if (a_obj->child208 != nullptr) {
        return Call858f30(a_obj->child208, key, a_obj->extra210);
    }
    return key->qword00 == a_obj->qword1E8 && key->word08 == a_obj->word1F0;
}
