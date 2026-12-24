// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x13f25a0 Function13f25a0
// Adapted bodies: none.
#include "FreeFunction_13f25a0.h"

// Copy each section with its own routine, then assign the trailing value.
Record_13f25a0* Function13f25a0(Record_13f25a0* destination, const Record_13f25a0* source)
{
    CopyFirst_13f25a0(destination->first, source->first);
    CopySecond_13f25a0(destination->second, source->second);
    CopyThird_13f25a0(destination->third, source->third);
    CopyFourth_13f25a0(destination->fourth, source->fourth);
    destination->value = source->value;
    return destination;
}
