// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe73b20 Functione73b20
// Adapted bodies: none.
#include "FreeFunction_e73b20.h"

// Check ownership and all three key fields before comparing the names.
bool Functione73b20(const void* owner, const Entry_e73b20* entry, const Key_e73b20* key)
{
    return owner == key->owner &&
           entry->first == key->entry->first &&
           entry->second == key->entry->second &&
           entry->third == key->entry->third &&
           std::strcmp(entry->name->GetText_e73b20(), key->entry->name->GetText_e73b20()) == 0;
}
