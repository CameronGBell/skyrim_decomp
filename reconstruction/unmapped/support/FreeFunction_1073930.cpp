// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1073930 Record_1073930::Record_1073930
// CI hash: 0x1073930 ??0Record_1073930@@QEAA@AEBUSource_1073930@@G@Z
// Adapted bodies: none.
#include "FreeFunction_1073930.h"

// Copy the source part and assign the tag before loading the payload.
Record_1073930::Record_1073930(const Source_1073930& source, unsigned short index)
    : part(source.part), tag(index)
{
    Load_1073930(this, &source.payload);
}
