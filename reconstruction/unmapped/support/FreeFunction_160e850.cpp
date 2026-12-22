// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x160e850 Function160e850::Function160e850
// CI hash: 0x160e850 ??0Function160e850@@QEAA@PEAXI@Z
// Adapted bodies: none.
#include "FreeFunction_160e850.h"

// Set default dimensions and clear the storage before loading the supplied source.
Function160e850::Function160e850(void* source, unsigned type)
    : bounds{}, storage{}
{
    origin[0] = origin[1] = 0.0f;
    width = 1700.0f;
    height = 100.0f;
    kind = type;
    active = false;
    Initialize160e850(this, source);
}
