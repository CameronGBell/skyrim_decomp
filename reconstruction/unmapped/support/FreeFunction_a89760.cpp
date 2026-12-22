// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa89760 Functiona89760
// Adapted bodies: none.
#include "FreeFunction_a89760.h"

// Append a buffered string or send its contents directly to the sink.
void Functiona89760(Outputa89760* output, const Stringa89760* text)
{
    if (output->flags & 1) {
        if (output->limit != output->next) {
            Copya89760(output->next, text);
            ++output->next;
        } else {
            Inserta89760(output, output->next, text);
        }
    } else {
        const auto size = text->size;
        const char* data = text->capacity < 16 ? text->storage.local : text->storage.heap;
        Senda89760(output->sink, data, size);
    }
}
