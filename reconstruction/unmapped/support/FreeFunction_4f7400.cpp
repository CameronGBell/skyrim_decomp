// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x4f7400 Function4f7400
// CI hash: 0x4f7400 ?Function4f7400@@YAPEAURecord4f7400@@PEAU1@PEBU1@@Z
// Adapted bodies: none.
#include "FreeFunction_4f7400.h"

// Copy the base record and five additional values, restoring the derived dispatch table.
Record4f7400* Function4f7400(Record4f7400* destination, const Record4f7400* source)
{
    CopyBase4f7400(destination, source);
    destination->table = Table4f7400;
    destination->values[0] = source->values[0];
    destination->values[1] = source->values[1];
    destination->values[2] = source->values[2];
    destination->values[3] = source->values[3];
    destination->values[4] = source->values[4];
    return destination;
}
