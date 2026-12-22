// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x125b580 Function125b580::Function125b580
// CI hash: 0x125b580 ??0Function125b580@@QEAA@PEBD@Z
// Adapted bodies: none.
#include "FreeFunction_125b580.h"

// Initialize a single entry and finalize its associated storage.
Function125b580::Function125b580(const char* source)
{
    kind = 2;
    count = 1;
    Assign_125b580(data, source, false);
    Finish_125b580(this, count, source, &tail);
}
