// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe0ec00 Functione0ec00
// CI hash: 0xe0ec00 ?Functione0ec00@@YAXPEAUViewe0ec00@@PEBDZZ
// Adapted bodies: none.
#include "FreeFunction_e0ec00.h"

// Forward formatted arguments to the optional sink on channel 17.
void Functione0ec00(Viewe0ec00* view, const char* format, ...)
{
    va_list args;
    va_start(args, format);
    // NOTE: The caller must supply a view belonging to a live owner.
    auto sink = static_cast<Ownere0ec00*>(view)->context->sink;
    if (sink)
        sink->methods->emit(sink, 17, format, args);
    va_end(args);
}
