// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1384a30 Function1384a30
// CI hash: 0x1384a30 ?Function1384a30@@YAXPEAURecord1384a30@@HPEAXPEBDGI@Z
// Adapted bodies: none.
#include "FreeFunction_1384a30.h"

// Copy the terminated text into the selected record and submit it.
void Function1384a30(Record1384a30* records, int index, void* receiver,
                     const char* text, unsigned short code, unsigned flags)
{
    auto* record = &records[index];
    Copy1384a30(record->text, text, Length1384a30(text) + 1);
    Submit1384a30(receiver, code, flags, record);
}
