// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe009d0 Functione009d0
// CI hash: 0xe009d0 ?Functione009d0@@YAXPEAURecorde009d0@@PEBD_K@Z
// Adapted bodies: none.
#include "FreeFunction_e009d0.h"
#include <cstring>

// Replace the text using the supplied or inferred length and mark the record.
void Functione009d0(Recorde009d0* record, const char* source, std::size_t length)
{
    if (length == std::size_t(-1))
        length = std::strlen(source);
    Cleare009d0(&record->text);
    Appende009d0(&record->text, source, length);
    record->flags |= 0x100;
}
