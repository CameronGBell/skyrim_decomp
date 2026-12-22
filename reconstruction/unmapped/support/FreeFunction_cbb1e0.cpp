// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcbb1e0 Functioncbb1e0
// Adapted bodies: none.
#include "FreeFunction_cbb1e0.h"

// Release the temporary before submitting its extracted value to the sink.
void Functioncbb1e0(Holdercbb1e0* holder, void* source)
{
    Temporarycbb1e0 temporary;
    auto* value = extractcbb1e0(buildcbb1e0(source, &temporary));
    releasecbb1e0(&temporary);
    auto* sink = holder->sink;
    (*sink)->submit(sink, value);
}
