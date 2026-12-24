// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13137d0 Record13137d0::Record13137d0
// Adapted bodies: none.
#include "FreeFunction_13137d0.h"

// Build a record with copied text, a derived code and details from the source.
Record13137d0::Record13137d0(Source13137d0* source)
    : first(source->first), text(source->text), last(source->last),
      code(Code13137d0(source->id)), detail(source)
{
}
