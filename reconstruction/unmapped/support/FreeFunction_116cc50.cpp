// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x116cc50 Function116cc50
// Adapted bodies: none.
#include "FreeFunction_116cc50.h"

// Construct a named record in place and retain its shared reference.
void Function116cc50(void* storage, void* owner, const char* text, const Pair_116cc50& source)
{
    new (storage) Record_116cc50{Name_116cc50(text), source, owner};
}
