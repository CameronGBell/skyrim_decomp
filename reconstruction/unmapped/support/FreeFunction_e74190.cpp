// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xe74190 Functione74190
// CI hash: 0xe74190 ?Functione74190@@YAPEAURecorde74190@@PEAU1@AEBU1@@Z
// Adapted bodies: none.
#include "FreeFunction_e74190.h"

// Copy the record, using separate copy operations for its key and value.
Recorde74190* Functione74190(Recorde74190* dest, const Recorde74190& source)
{
    auto& output = dest->payload;
    dest->first = source.first;
    dest->second = source.second;
    const auto& data = source.payload;
    CopyKeye74190(&output.key, &data.key);
    CopyValuee74190(&output.value, &data.value);
    output.fields[0] = data.fields[0];
    output.fields[1] = data.fields[1];
    output.fields[2] = data.fields[2];
    output.fields[3] = data.fields[3];
    return dest;
}
