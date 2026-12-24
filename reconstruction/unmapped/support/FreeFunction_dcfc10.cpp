// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdcfc10 Functiondcfc10
// Adapted bodies: none.
#include "FreeFunction_dcfc10.h"

// Initialize the record and attach the source handle to its secondary part.
Recorddcfc10* Functiondcfc10(Recorddcfc10* record, Sourcedcfc10* source)
{
    Initializedcfc10(record, source);
    record->primary = Primarydcfc10;
    record->part.secondary = Secondarydcfc10;
    Preparedcfc10(record->payload);
    auto* entry = Finddcfc10(source->handle, 43);
    Attachdcfc10(&record->part, &source->handle, entry);
    return record;
}
