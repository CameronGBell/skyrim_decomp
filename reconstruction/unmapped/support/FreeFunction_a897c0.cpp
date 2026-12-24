// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa897c0 Functiona897c0
// Adapted bodies: none.
#include "FreeFunction_a897c0.h"

// Queue a copy of the text or append its characters directly to the buffer.
void Functiona897c0(Sinka897c0* sink, const Texta897c0* text)
{
    if (sink->queued) {
        Lista897c0& list = sink->list;
        if (list.limit != list.end) {
            copya897c0(list.end, text);
            ++list.end;
        } else {
            inserta897c0(&list, list.end, text);
        }
    } else {
        const char* data = text->capacity < 16 ? text->local : text->data;
        appenda897c0(sink->buffer, data, text->length);
    }
}
