// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xa896f0 Functiona896f0
// Adapted bodies: none.
#include "FreeFunction_a896f0.h"

// Queue a copy when buffering is enabled or send the text directly.
void Functiona896f0(Sinka896f0* sink, const Texta896f0* text)
{
    if (sink->flagsa896f0 & 1) {
        auto& queue = sink->queuea896f0;
        if (queue.limita896f0 != queue.enda896f0) {
            Copya896f0(queue.enda896f0, text);
            ++queue.enda896f0;
        } else {
            Growa896f0(&queue, queue.enda896f0, text);
        }
    } else {
        auto size = text->sizea896f0;
        const char* data = text->locala896f0;
        if (text->capacitya896f0 >= 16) {
            data = text->heapa896f0;
        }
        Senda896f0(sink->streama896f0, data, size);
    }
}
