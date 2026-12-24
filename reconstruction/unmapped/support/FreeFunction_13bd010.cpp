// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of 0x1350df0 (reconstruction/unmapped/support/FreeFunction_1350df0.cpp); the record layout is read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13bd010 DeleteThroughHooks
// CI hash: 0x13bd010 ??$DeleteThroughHooks@URecord13bd010@@@@YAXPEAURecord13bd010@@@Z
// Adapted bodies: DeleteThroughHooks, from FreeFunction_1350df0.h (this project).
#include "FreeFunction_13bd010.h"

// Destroys a record and gives its memory back; does nothing without a record.
template void DeleteThroughHooks(Record13bd010* a_object);
