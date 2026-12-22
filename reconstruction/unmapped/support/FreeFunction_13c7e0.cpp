// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13c7e0 Function_13c7e0
// CI hash: 0x13c7e0 ?Function_13c7e0@@YAPEAURecord13bda0@@PEAU1@@Z
// Adapted bodies: none
#include "FreeFunction_13c7e0.h"

// Destroys the record's vector and hands the record back.
Record13bda0* Function_13c7e0(Record13bda0* a_record)
{
    a_record->unk28.~vector();
    return a_record;
}
