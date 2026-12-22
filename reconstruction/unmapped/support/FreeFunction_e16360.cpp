// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe16360 Functione16360
// Adapted bodies: none.
#include "FreeFunction_e16360.h"

// Compare the owner and record fields, ignoring the text pointer flags.
bool Functione16360(void* owner, const Record_e16360* item, const Key_e16360* key)
{
    return owner == key->owner &&
           std::strcmp(item->text(), key->record->text()) == 0 &&
           item->identity == key->record->identity &&
           item->kind == key->record->kind;
}
